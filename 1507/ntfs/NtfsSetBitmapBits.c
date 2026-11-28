/*
 * XREFs of NtfsSetBitmapBits @ 0x1C0185B7C
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0185E48 (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v8; // rcx
  __int64 i; // rbx
  int v10; // eax
  char v11; // di
  int v12; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  const void *v14; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h]
  __int64 v16[12]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v17; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v18; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v19; // [rsp+108h] [rbp+10h] BYREF

  memset(v16, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v18, (PVOID *)&v17, &v19);
  v16[2] = v18;
  v16[1] = v17;
  v16[5] = 0LL;
  v16[6] = 0LL;
  for ( i = v19; *(_DWORD *)i != -1; v19 = i )
  {
    v16[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v14) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v14) = (_WORD)v14;
      v15 = i + *(unsigned __int16 *)(i + 10);
      v10 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, &v14, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, v10, a4, a5);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    goto LABEL_15;
LABEL_8:
  v16[6] = i;
  NtfsMapAttributeValue(a1, a2, &v16[7], &v19, &v16[5], (int **)v16);
  v16[4] = v16[7];
  v16[8] = v16[7] + (unsigned int)v19;
  if ( *(_BYTE *)(i + 8) )
  {
    v16[9] = v16[5];
    v16[5] = v16[2];
    v16[2] = 0LL;
  }
  do
  {
    LODWORD(Size) = 0;
    v11 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v16);
    if ( v11 )
    {
      v19 = v16[0];
      if ( *(_BYTE *)(v16[0] + 8) )
      {
        v8 = v16[4];
        if ( !*(_QWORD *)(v16[4] + 8) )
        {
          LOWORD(v14) = 2 * *(unsigned __int8 *)(v16[0] + 9);
          WORD1(v14) = (_WORD)v14;
          v15 = v16[0] + *(unsigned __int16 *)(v16[0] + 10);
          v12 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v16[0], &v14, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v12, a4, a5);
        }
      }
    }
  }
  while ( v11 );
LABEL_15:
  NtfsCleanupAttributeContext(v8, v16);
}
