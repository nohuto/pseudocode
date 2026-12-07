/*
 * XREFs of HalpPmemErrorDeferredHandler
 * Callers:
 *     HalpErrorDeferredHandler
 * Callees:
 *     ExFreePoolWithTag
 *     HalpHvInvokeWheaErrorNotificationCallback
 *     MmGetPageBadStatus
 *     WheaAttemptPhysicalPageOffline
 */

void __fastcall HalpPmemErrorDeferredHandler(_QWORD *a1, __int64 a2)
{
  _DWORD *v2; // rbx
  __int64 i; // rbp
  unsigned __int64 v5; // rax
  struct _LIST_ENTRY *v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v2 = (_DWORD *)*a1;
  for ( i = 0LL; (unsigned int)i < v2[21]; i = (unsigned int)(i + 1) )
  {
    v5 = *(_QWORD *)&v2[6 * i + 24];
    if ( v5 > 0x32 )
    {
      *(_QWORD *)&v2[6 * i + 24] = 50LL;
      v5 = 50LL;
    }
    v6 = *(struct _LIST_ENTRY **)&v2[6 * i + 22];
    v7 = 0;
    *(_QWORD *)&v2[6 * i + 26] = 0LL;
    if ( v5 )
    {
      do
      {
        v9 = (_QWORD)v6 << 12;
        if ( (unsigned int)MmGetPageBadStatus(&v9)
          || !(unsigned int)WheaAttemptPhysicalPageOffline(v6, 0, 1, 0, (__int64)a1) )
        {
          v8 = *(_QWORD *)&v2[6 * i + 26];
          _bittestandset64(&v8, v7);
          *(_QWORD *)&v2[6 * i + 26] = v8;
        }
        ++v7;
        v6 = (struct _LIST_ENTRY *)((char *)v6 + 1);
      }
      while ( (unsigned __int64)v7 < *(_QWORD *)&v2[6 * i + 24] );
    }
  }
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    HalpHvInvokeWheaErrorNotificationCallback((__int64)a1, a2);
  }
  ExFreePoolWithTag(v2, 'WlaH');
}
