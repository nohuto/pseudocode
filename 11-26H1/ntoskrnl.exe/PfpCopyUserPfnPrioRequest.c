/*
 * XREFs of PfpCopyUserPfnPrioRequest
 * Callers:
 *     PfpPfnPrioRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmGetHighestPhysicalPage
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

__int64 __fastcall PfpCopyUserPfnPrioRequest(char *Source, SIZE_T Length, int a3, _QWORD *a4, char a5, int a6)
{
  unsigned int v8; // ebx
  _QWORD *v10; // rdi
  unsigned __int64 ULong64FromUser; // rsi
  unsigned int v12; // r8d
  _QWORD *Pool2; // rax
  void *v14; // rcx
  char *v15; // rdx
  size_t v16; // r8
  unsigned __int64 i; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // ebx

  v8 = Length;
  v10 = 0LL;
  if ( a5 )
  {
    ProbeForRead(Source, (unsigned int)Length, 8u);
    ULong64FromUser = RtlReadULong64FromUser((__int64)(Source + 8));
  }
  else
  {
    ULong64FromUser = *((_QWORD *)Source + 1);
  }
  if ( ULong64FromUser > 0xFFFFFFFF
    || 24 * (ULong64FromUser + 8) > 0xFFFFFFFF
    || !ULong64FromUser
    || ULong64FromUser > MmGetHighestPhysicalPage(0) + 1
    || v12 > v8 )
  {
LABEL_31:
    v20 = -1073741811;
    goto LABEL_28;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'BPfP');
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( a5 )
    {
      RtlCopyFromUser(Pool2, Source, 0xC0uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Pool2, Source, 0xC0uLL);
    }
    if ( *(_DWORD *)v10 == 1
      && ((unsigned int)(a3 - 6) > 1 || (*((_DWORD *)v10 + 1) & 0xFFFFFFFE) == 0)
      && v10[1] == ULong64FromUser )
    {
      v14 = v10 + 24;
      v15 = Source + 192;
      v16 = (unsigned int)(24 * ULong64FromUser);
      if ( a6 )
      {
        memset_0(v14, 0, v16);
        for ( i = 0LL; i < ULong64FromUser; ++i )
        {
          v18 = 24 * i;
          if ( a5 )
          {
            v19 = RtlReadULong64FromUser((__int64)&Source[v18 + 200]);
          }
          else
          {
            v19 = *(_QWORD *)&Source[v18 + 200];
          }
          v10[3 * i + 25] = v19;
        }
      }
      else if ( a5 )
      {
        RtlCopyFromUser(v14, v15, v16);
      }
      else
      {
        RtlCopyVolatileMemory(v14, v15, v16);
      }
      *a4 = v10;
      v10 = 0LL;
      v20 = 0;
      goto LABEL_28;
    }
    goto LABEL_31;
  }
  v20 = -1073741670;
LABEL_28:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v20;
}
