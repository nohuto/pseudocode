/*
 * XREFs of CngRsa32Compat_MD5Update @ 0x140056B3C
 * Callers:
 *     EfsCngDesExpand128To192 @ 0x140117C7C (EfsCngDesExpand128To192.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CngRsa32Compat_MD5Update(BCRYPT_HASH_HANDLE *a1, UCHAR *a2, ULONG a3)
{
  NTSTATUS result; // eax

  result = BCryptHashData(*a1, a2, a3, 0);
  if ( result < 0 )
    __fastfail(7u);
  return result;
}
