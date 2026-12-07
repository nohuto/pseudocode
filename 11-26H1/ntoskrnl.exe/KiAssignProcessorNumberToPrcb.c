/*
 * XREFs of KiAssignProcessorNumberToPrcb
 * Callers:
 *     KiConfigureInitialNodes
 *     KiInitializeProcessorState
 * Callees:
 *     KeQueryActiveProcessorCountEx
 *     KiFindSubNodeForProcessorNumber
 */

PVOID __fastcall KiAssignProcessorNumberToPrcb(__int64 a1, char *a2, int a3)
{
  __int64 v6; // rbp
  char v7; // dl
  bool v8; // zf
  bool v9; // cc
  __int64 v10; // r8
  __int64 v11; // rdx
  PVOID result; // rax
  int v13; // r8d
  unsigned int v14; // edi
  int i; // edx
  unsigned int v16; // r9d
  int v17; // esi
  __int64 v18; // r11
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v19 = 0LL;
  KiFindSubNodeForProcessorNumber((__int64)a2, 0LL, 0LL, &v19);
  v6 = v19;
  *(_QWORD *)(a1 + 192) = v19;
  v7 = *a2;
  *(_BYTE *)(a1 + 208) = *a2;
  *(_BYTE *)(a1 + 209) = a2[2];
  v8 = KeForceGroupAwareness == 0;
  *(_QWORD *)(a1 + 200) = 1LL << a2[2];
  if ( v8 )
  {
    if ( v7 )
    {
      *(_BYTE *)(a1 + 4) = (unsigned __int8)a2[2] % KeQueryActiveProcessorCountEx(0);
    }
    else
    {
      *(_BYTE *)(a1 + 4) = a2[2];
    }
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 36) <= 0xFFu;
    *(_BYTE *)(a1 + 4) = *(_BYTE *)(a1 + 36);
    if ( !v9 )
    {
      *(_BYTE *)(a1 + 4) = -1;
    }
  }
  v10 = *(unsigned int *)(a1 + 36);
  v11 = *(unsigned __int8 *)(a1 + 209) + (*(unsigned __int8 *)(a1 + 208) << 6);
  *((_DWORD *)KiGlobalState + v10) = v11;
  result = qword_140F27D28;
  *((_DWORD *)qword_140F27D28 + v11) = v10;
  v13 = 0;
  v14 = *(unsigned __int8 *)(v6 + 185);
  do
  {
    for ( i = 0; i < 2; ++i )
    {
      v16 = 0;
      if ( (_BYTE)v14 )
      {
        v17 = i + 2 * v13;
        do
        {
          result = (PVOID)*(unsigned __int8 *)(v6 + 185);
          v18 = *(_QWORD *)(v6 + 192);
          *(_QWORD *)(v18 + 24LL * (v16 + (_DWORD)result * v17) + 16) |= *(_QWORD *)(a1 + 200);
          if ( !a3 )
          {
            *(_QWORD *)(v18 + 24LL * (v16 + (_DWORD)result * v17)) |= *(_QWORD *)(a1 + 200);
            *(_QWORD *)(v18 + 24LL * (v16 + (_DWORD)result * v17) + 8) |= *(_QWORD *)(a1 + 200);
          }
          ++v16;
        }
        while ( v16 < v14 );
      }
    }
    ++v13;
  }
  while ( v13 < 7 );
  return result;
}
