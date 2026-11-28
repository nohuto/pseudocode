/*
 * XREFs of MakeRoomForAttribute @ 0x1C01042A8
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeSize @ 0x1C00B32BC (NtfsChangeAttributeSize.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00DDCF0 (NtfsGetSpaceForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsPushIndexRoot @ 0x1C018E978 (NtfsPushIndexRoot.c)
 */

void __fastcall MakeRoomForAttribute(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  _DWORD *i; // rdx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // edi
  __int64 *v15; // r11
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  unsigned int v20; // r8d
  char v21; // r9
  int Scb; // eax
  const void *v23[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a4 + 8);
  v5 = *(_QWORD *)(a2 + 88);
  memset(v24, 0, sizeof(v24));
  for ( i = (_DWORD *)(v4 + *(unsigned __int16 *)(v4 + 20)); *i != -1; i = (_DWORD *)((char *)i + (unsigned int)i[1]) )
  {
    v18 = 0LL;
    v19 = v24;
    while ( *v19 && *(_DWORD *)(*v19 + 4LL) >= i[1] )
    {
      v18 = (unsigned int)(v18 + 1);
      ++v19;
      if ( (unsigned int)v18 >= 3 )
        goto LABEL_5;
    }
    v11 = 2;
    if ( (_DWORD)v18 != 2 )
    {
      do
      {
        v12 = v11;
        v13 = v24[--v11];
        v24[v12] = v13;
      }
      while ( v11 != (_DWORD)v18 );
    }
    v24[v18] = i;
LABEL_5:
    ;
  }
  v14 = 0;
  v15 = v24;
  do
  {
    v16 = *v15;
    if ( !*v15 )
      goto LABEL_12;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
    {
      if ( *(_DWORD *)v16 == 128 && (*(_QWORD *)(v4 + 32) || *(_DWORD *)(v16 + 4) < *(_DWORD *)(v5 + 328)) )
        goto LABEL_12;
    }
    else
    {
      v17 = *(_DWORD *)(v16 + 4);
      if ( v17 < *(_DWORD *)(v5 + 328)
        && (*(_DWORD *)v16 != 32
         || (unsigned __int64)(a3 + (unsigned int)v16 + v17 - (_DWORD)v4) + 8 <= *(unsigned int *)(v4 + 28)) )
      {
        goto LABEL_12;
      }
    }
    v20 = *(_DWORD *)v16;
    if ( *(_DWORD *)v16 == 144 )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x2000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 216756);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 216756LL);
      }
      WORD1(v23[0]) = 2 * *(unsigned __int8 *)(v16 + 9);
      LOWORD(v23[0]) = WORD1(v23[0]);
      v23[1] = (const void *)(v16 + *(unsigned __int16 *)(v16 + 10));
      Scb = (unsigned int)NtfsCreateScb(a1, a2, 160, v23, 0, 0LL, 0LL);
      NtfsPushIndexRoot(a1, Scb);
      return;
    }
    v21 = *(_BYTE *)(v16 + 8);
    if ( !v21 && (*(_DWORD *)(160LL * ((v20 >> 4) - 1) + *(_QWORD *)(v5 + 4656) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident(a1, a2, v16, 1, 0LL);
      return;
    }
    if ( v21 == 1 && v20 != 32 )
    {
      MoveAttributeToOwnRecord(a1, a2, (unsigned __int8 *)v16, a4, 0LL, 0LL);
      return;
    }
LABEL_12:
    ++v14;
    ++v15;
  }
  while ( v14 < 3 );
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741697, 216816);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 216816LL);
  }
  SplitFileRecord(a1, a2);
}
