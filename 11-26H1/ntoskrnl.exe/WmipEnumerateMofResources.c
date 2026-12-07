/*
 * XREFs of WmipEnumerateMofResources
 * Callers:
 *     WmipIoControl
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     RtlStringCbCopyW
 */

__int64 __fastcall WmipEnumerateMofResources(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v4; // rsi
  unsigned int v6; // r10d
  __int64 v7; // r11
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // r11
  unsigned __int64 v16; // rbp
  __int64 v17; // r14
  _QWORD *v18; // rbx
  unsigned int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rax

  v4 = a2;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v6 = 0;
  v7 = 0LL;
  v8 = *(_QWORD **)WmipMRHeadPtr;
  if ( *(_QWORD *)WmipMRHeadPtr == WmipMRHeadPtr )
  {
    goto LABEL_8;
  }
  do
  {
    v9 = -1LL;
    v10 = v6++;
    do
    {
      ++v9;
    }
    while ( *(_WORD *)(v8[5] + 2 * v9) );
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *(_WORD *)(v8[6] + 2 * v11) );
    v8 = (_QWORD *)*v8;
    v12 = (_QWORD *)WmipMRHeadPtr;
    v13 = v7 + 2 * (v9 + v11);
    v7 = v13 + 4;
  }
  while ( v8 != (_QWORD *)WmipMRHeadPtr );
  if ( v6 )
  {
    v16 = v4;
    v14 = v13 + 4 * (3 * v10 + 5);
    if ( v4 < v14 )
    {
      *a1 = v14;
      LODWORD(v14) = 4;
    }
    else
    {
      *a1 = v6;
      v17 = 12 * v10 + 16;
      v18 = (_QWORD *)*v12;
      v19 = 0;
      if ( (_QWORD *)*v12 != v12 )
      {
        do
        {
          v20 = v19++;
          v21 = 3 * v20;
          LODWORD(v20) = v18[2] & 1;
          a1[v21 + 1] = v17;
          a1[v21 + 3] = v20;
          RtlStringCbCopyW((NTSTRSAFE_PWSTR)((char *)a1 + v17), v16 - v17, (NTSTRSAFE_PCWSTR)v18[5]);
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( *(_WORD *)(v18[5] + 2 * v22) );
          v23 = v17 + 2 * (v22 + 1);
          a1[v21 + 2] = v23;
          RtlStringCbCopyW((NTSTRSAFE_PWSTR)((char *)a1 + v23), v16 - v23, (NTSTRSAFE_PCWSTR)v18[6]);
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( *(_WORD *)(v18[6] + 2 * v24) );
          v18 = (_QWORD *)*v18;
          v17 += 2 * (v22 + v24) + 4;
        }
        while ( v18 != (_QWORD *)WmipMRHeadPtr );
      }
    }
  }
  else
  {
LABEL_8:
    *a1 = 0;
    LODWORD(v14) = 16;
  }
  *a3 = v14;
  KeReleaseMutex(&WmipSMMutex, 0);
  return 0LL;
}
