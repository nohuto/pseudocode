/*
 * XREFs of ?Initialize@CAggregateMultipleValues@@QEAAJXZ @ 0x18050C4F4
 * Callers:
 *     CAggregateMultipleValues_CreateInstance @ 0x18050CAA8 (CAggregateMultipleValues_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BB17C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::Initialize(CAggregateMultipleValues *this)
{
  if ( CDSA_Base<unsigned long>::Create((HDSA *)this + 3, 5) )
    return CMultipleValues_CreateInstance(
             0LL,
             (__int64)&PKEY_Null,
             &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             (void **)this + 2);
  else
    return 2147500037LL;
}
