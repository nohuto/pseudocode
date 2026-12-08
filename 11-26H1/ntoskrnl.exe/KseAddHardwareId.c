/*
 * XREFs of KseAddHardwareId
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     KsepCacheInsert
 *     KsepCacheLock
 *     KsepCacheLookup
 *     KsepCacheUnlock
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KsepStringDuplicate
 *     KsepStringFree
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseAddHardwareId(WCHAR *SourceString)
{
  struct _KTHREAD *v1; // rsi
  _QWORD *v3; // rdi
  int v4; // ebx
  _QWORD *Paged; // rax
  __int64 v7; // rax
  UNICODE_STRING v8[2]; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

  v1 = (struct _KTHREAD *)qword_140E67040;
  v10 = 0;
  memset(v8, 0, sizeof(v8));
  DestinationString = 0LL;
  if ( dword_140E66FF4 != 2 )
  {
    v7 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v7 + 1] = -1073741823;
    KsepHistoryErrors[2 * v7] = 656061;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: Cannot add hardware id until the kshim engine is initialized\n");
    }
    KsepLogError(0, "KSE: Cannot add hardware id until the kshim engine is initialized\n");
    return 0LL;
  }
  if ( !SourceString )
  {
    return 0LL;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString.Buffer, SourceString);
  KsepCacheLock(v1);
  v3 = KsepCacheLookup(v1, (__int64)v8);
  if ( !v3 )
  {
    Paged = KsepPoolAllocatePaged(0x38uLL);
    v3 = Paged;
    if ( !Paged || (int)KsepStringDuplicate((__int64)(Paged + 5), SourceString) < 0 )
    {
      v4 = -1073741801;
      goto LABEL_5;
    }
    KsepCacheInsert((__int64)v1, (__int64)v3);
  }
  v4 = 0;
LABEL_5:
  KsepCacheUnlock((volatile signed __int64 *)&v1->Header.Lock);
  if ( v4 < 0 )
  {
    if ( v3 )
    {
      KsepStringFree((UNICODE_STRING *)(v3 + 5));
      KsepPoolFreePaged(v3);
    }
  }
  return (unsigned int)v4;
}
