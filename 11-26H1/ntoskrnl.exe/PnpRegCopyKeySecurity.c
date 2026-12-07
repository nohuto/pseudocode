/*
 * XREFs of PnpRegCopyKeySecurity
 * Callers:
 *     PnpRegCopyKeySecurityTree
 * Callees:
 *     _PnpCtxRegGetKeySecurity
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegSetKeySecurity
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall PnpRegCopyKeySecurity(__int64 a1, __int64 a2)
{
  PVOID Pool2; // rdi
  int KeySecurity; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  HANDLE v9; // [rsp+30h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(NumberOfBytes) = 0;
  Pool2 = 0LL;
  Handle = 0LL;
  v9 = 0LL;
  KeySecurity = PnpCtxRegOpenKey(0LL, a1, 0LL, 0, 0x20000u, &Handle);
  if ( KeySecurity >= 0 )
  {
    KeySecurity = PnpCtxRegOpenKey(0LL, a2, 0LL, 0, 0xC0000u, &v9);
    if ( KeySecurity >= 0 )
    {
      LODWORD(NumberOfBytes) = 0;
      KeySecurity = PnpCtxRegGetKeySecurity(v5, Handle, 7u, 0LL, (ULONG *)&NumberOfBytes);
      if ( KeySecurity == -1073741789 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'uspP');
        if ( !Pool2 )
        {
          KeySecurity = -1073741670;
          goto LABEL_9;
        }
        KeySecurity = PnpCtxRegGetKeySecurity(v7, Handle, 7u, Pool2, (ULONG *)&NumberOfBytes);
      }
      if ( KeySecurity >= 0 )
      {
        KeySecurity = PnpCtxRegSetKeySecurity(v6, v9, 7u, Pool2);
      }
    }
  }
LABEL_9:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 )
  {
    ZwClose(v9);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)KeySecurity;
}
