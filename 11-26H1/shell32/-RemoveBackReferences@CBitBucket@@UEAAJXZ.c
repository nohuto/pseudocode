/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x18012CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z @ 0x18012D07C (-s_DestroyCallback@-$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucket::RemoveBackReferences(CBitBucket *this)
{
  __int64 v1; // rdi
  _QWORD *v3; // rsi
  void *v4; // rcx
  __int64 result; // rax
  void *v6; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF

  v1 = 0LL;
  v7[1] = 0LL;
  for ( v7[0] = CBitBucket::_RemoveBackReferenceCB; (unsigned int)v1 < *((_DWORD *)this + 15); v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(_QWORD **)(*((_QWORD *)this + 8) + 8 * v1);
    while ( v3 )
    {
      CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        (char *)v3 + *((unsigned int *)this + 19),
        *((unsigned int *)this + 18),
        v7);
      v6 = v3;
      v3 = (_QWORD *)*v3;
      LocalFree(v6);
    }
    *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 7) = 0LL;
  LocalFree(v4);
  result = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
