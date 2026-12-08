/*
 * XREFs of MiCaptureProtectionFromLockedProto
 * Callers:
 *     MiGetPageProtection
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiCaptureProtectionFromLockedProto(unsigned __int64 *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  _KSCHEDULING_GROUP_POLICY v7; // [rsp+60h] [rbp+8h] BYREF

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = *a1;
      if ( (*a1 & 1) == 0 )
      {
        v3 = v2 >> 5;
        return v3 & 0x1F;
      }
      v5 = (v2 >> 12) & 0xFFFFFFFFFFLL;
      if ( v5 <= qword_140E2DB60 )
      {
        v6 = 48 * v5;
        if ( ((*(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          break;
        }
      }
    }
    v7.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( *(__int64 *)(v6 - 0x21FFFFFFFFE8LL) < 0 );
    }
    if ( v2 == *a1 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v3 = *(_QWORD *)(v6 - 0x21FFFFFFFFF0LL) >> 5;
  _InterlockedAnd64((volatile signed __int64 *)(v6 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  return v3 & 0x1F;
}
