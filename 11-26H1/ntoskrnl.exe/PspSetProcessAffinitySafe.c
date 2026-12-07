/*
 * XREFs of PspSetProcessAffinitySafe
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 *     PspApplyJobLimitsToProcess
 *     PspUpdateSingleProcessAffinity
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KeSetAffinityProcess
 *     memset_0
 */

__int64 __fastcall PspSetProcessAffinitySafe(
        struct _KPROCESS *a1,
        char a2,
        struct _KAFFINITY_EX *a3,
        __int64 a4,
        int *a5)
{
  int v9; // edi
  __int64 v10; // rcx
  char v11; // si
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned __int16 Count; // r11
  struct _KAFFINITY_EX *v15; // r9
  unsigned __int16 i; // r8
  int v17; // esi
  ULONG_PTR v19[10]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v21[33]; // [rsp+78h] [rbp-88h] BYREF

  memset_0(&v20, 0, 0x108uLL);
  memset_0(v19, 0, 0x48uLL);
  v9 = 1;
  if ( a4 )
  {
    v20 = 2097153LL;
    memset_0(v21, 0, 0x100uLL);
    v10 = *(unsigned __int16 *)(a4 + 8);
    if ( (unsigned __int16)v20 <= (unsigned __int16)v10 )
    {
      if ( WORD1(v20) <= (unsigned __int16)v10 )
      {
        goto LABEL_4;
      }
      LOWORD(v20) = v10 + 1;
    }
    v21[v10] |= *(_QWORD *)a4;
LABEL_4:
    a3 = (struct _KAFFINITY_EX *)&v20;
    v11 = 1;
    goto LABEL_5;
  }
  v11 = 0;
  if ( (a2 & 2) != 0 )
  {
    v11 = 2;
  }
LABEL_5:
  if ( (a2 & 1) != 0 || (a1[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    v12 = 0LL;
    goto LABEL_17;
  }
  v12 = a1[1].Padding[3];
  if ( !v12
    || (ExInitializeFastOwnerEntry((__int64)v19),
        ExAcquireFastResourceShared((__int64 *)(v12 + 56), (ULONG_PTR)v19, 1),
        v13 = *(_DWORD *)(v12 + 1056),
        (v13 & 0x10) == 0) )
  {
LABEL_17:
    v17 = KeSetAffinityProcess((__int64)a1, v11, a3);
    if ( !v12 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( (v13 & 0x4000) != 0 )
  {
    Count = a3->Count;
    v15 = (struct _KAFFINITY_EX *)(v12 + 728);
    if ( a3->Count >= *(_WORD *)(v12 + 728) )
    {
      Count = *(_WORD *)(v12 + 728);
      v15 = a3;
    }
    for ( i = 0; i < Count; ++i )
    {
      if ( (*(_QWORD *)(v12 + 8LL * i + 736) & a3->Bitmap[i]) != a3->Bitmap[i] )
      {
        goto LABEL_15;
      }
    }
    if ( v15 != (struct _KAFFINITY_EX *)(v12 + 728) )
    {
      while ( i < v15->Count )
      {
        if ( a3->Bitmap[i] )
        {
          goto LABEL_15;
        }
        ++i;
      }
    }
    goto LABEL_17;
  }
LABEL_15:
  v17 = 0;
  v9 = 0;
LABEL_18:
  ExReleaseFastResourceShared(v12 + 56, (ULONG_PTR)v19);
LABEL_19:
  if ( v17 >= 0 )
  {
    *a5 = v9;
  }
  return (unsigned int)v17;
}
