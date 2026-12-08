/*
 * XREFs of NtfsCreateCcb
 * Callers:
 *     NtfsCreateInternalAttributeStream
 *     NtfsOpenAttribute
 * Callees:
 *     memset
 */

char *__fastcall NtfsCreateCcb(
        __int64 a1,
        __int64 a2,
        char a3,
        __int16 a4,
        int a5,
        PFILE_OBJECT a6,
        __int16 a7,
        _QWORD *a8)
{
  int v8; // eax
  __int16 v12; // si
  __int64 v13; // rbx
  PVOID PoolWithTag; // rax
  __int16 v15; // ax
  UNICODE_STRING FileName; // xmm0
  __int64 v17; // r14
  __int64 *v18; // rcx
  __int64 **v19; // rax
  PVOID v20; // rax
  char *result; // rax

  v8 = *(_DWORD *)(a1 + 4);
  v12 = 136;
  if ( (v8 & 2) != 0 )
  {
    if ( !a3 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 'cftN');
LABEL_7:
      v13 = (__int64)PoolWithTag;
      goto LABEL_8;
    }
    v20 = ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 'CftN');
  }
  else
  {
    if ( (v8 & 0x400) != 0 )
    {
      v13 = a1 + 1144;
      if ( !*(_WORD *)(a1 + 1144) )
      {
        if ( a3 )
        {
          goto LABEL_16;
        }
LABEL_8:
        *(_OWORD *)v13 = 0LL;
        *(_OWORD *)(v13 + 16) = 0LL;
        *(_OWORD *)(v13 + 32) = 0LL;
        *(_OWORD *)(v13 + 48) = 0LL;
        *(_OWORD *)(v13 + 64) = 0LL;
        *(_OWORD *)(v13 + 80) = 0LL;
        *(_OWORD *)(v13 + 96) = 0LL;
        *(_OWORD *)(v13 + 112) = 0LL;
        *(_QWORD *)(v13 + 128) = 0LL;
        v15 = 1801;
        goto LABEL_9;
      }
    }
    if ( !a3 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        v13 = a1 + 1008;
        if ( !*(_WORD *)(a1 + 1008) )
        {
          goto LABEL_8;
        }
      }
      PoolWithTag = ExAllocateFromLookasideListEx(&NtfsCcbDataLookasideList);
      goto LABEL_7;
    }
    v20 = ExAllocateFromLookasideListEx(&NtfsCcbLookasideList);
  }
  v13 = (__int64)v20;
LABEL_16:
  memset((void *)v13, 0, 0xD0uLL);
  v15 = 1800;
  v12 = 208;
LABEL_9:
  *(_WORD *)v13 = v15;
  *(_WORD *)(v13 + 2) = v12;
  *(_DWORD *)(v13 + 4) = a5;
  *(_WORD *)(v13 + 34) = a4;
  FileName = a6->FileName;
  *(_WORD *)(v13 + 32) = a7;
  *(UNICODE_STRING *)(v13 + 16) = FileName;
  *(_QWORD *)(v13 + 64) = v13 + 56;
  *(_QWORD *)(v13 + 56) = v13 + 56;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v17 = a2 + 480;
  v18 = (__int64 *)(v13 + 40);
  v19 = *(__int64 ***)(v17 + 8);
  if ( *v19 != (__int64 *)v17 )
  {
    __fastfail(3u);
  }
  *v18 = v17;
  *(_QWORD *)(v13 + 48) = v19;
  *v19 = v18;
  *(_QWORD *)(v17 + 8) = v18;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  *(_QWORD *)(v13 + 112) = a6;
  *(_QWORD *)(v13 + 80) = *a8;
  result = (char *)v13;
  *a8 = 0LL;
  return result;
}
