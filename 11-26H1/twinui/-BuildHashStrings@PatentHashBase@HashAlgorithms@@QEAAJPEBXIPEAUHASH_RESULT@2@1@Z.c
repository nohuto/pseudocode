/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180399840
 * Callers:
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18037065C (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x18039992C (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     MD5Final_DUP @ 0x180399AA4 (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x180399BB8 (MD5Update_DUP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        const void *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  __int64 (__fastcall **v8)(HashAlgorithms::PatentHashBase *, const void *, _QWORD, _BYTE *, __int64 *); // rax
  __int64 result; // rax
  HashAlgorithms::PatentHashBase *v10; // rcx
  unsigned int v11; // [rsp+30h] [rbp-61h] BYREF
  __int64 v12; // [rsp+38h] [rbp-59h] BYREF
  __int64 v13; // [rsp+40h] [rbp-51h] BYREF
  int v14; // [rsp+48h] [rbp-49h]
  int v15; // [rsp+4Ch] [rbp-45h]
  int v16; // [rsp+50h] [rbp-41h]
  int v17; // [rsp+54h] [rbp-3Dh]
  _BYTE v18[64]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v19[24]; // [rsp+98h] [rbp+7h] BYREF

  memset_0(v18, 0, 0x50uLL);
  v13 = 0LL;
  v14 = 1732584193;
  v15 = -271733879;
  v16 = -1732584194;
  v17 = 271733878;
  MD5Update_DUP(&v13, a2, a3);
  MD5Final_DUP(&v13);
  v8 = *(__int64 (__fastcall ***)(HashAlgorithms::PatentHashBase *, const void *, _QWORD, _BYTE *, __int64 *))this;
  v12 = 0LL;
  result = (*v8)(this, a2, a3, v19, &v12);
  if ( (int)result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v10, &v12, 8u, (unsigned __int16 *)a5, 0x20u, &v11);
  return result;
}
