/*
 * XREFs of ?GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z @ 0x1800CC210
 * Callers:
 *     ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z @ 0x1800CC2F0 (-GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z.c)
 *     ?Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z @ 0x1800CC450 (-Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z.c)
 *     ?DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z @ 0x1800CC5D0 (-DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z @ 0x1800D106C (-GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z.c)
 */

__int64 __fastcall CTpNamespaceTree::GetAllArgumentsAsString(CTpNamespaceTree *this, struct CString *a2)
{
  unsigned int v2; // edi
  __int64 result; // rax
  unsigned int v4; // ebx
  CStringMap *v6; // rbp
  unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 26);
  result = 0LL;
  v4 = 0;
  if ( v2 )
  {
    v6 = (CTpNamespaceTree *)((char *)this + 88);
    do
    {
      v7 = 0LL;
      v8 = 0LL;
      result = CStringMap::GetTokenByIndex(v6, v4, (const unsigned __int16 **)&v7, (const unsigned __int16 **)&v8);
      if ( (int)result < 0 )
        break;
      result = CString::Append(a2, v7);
      if ( (int)result < 0 )
        break;
      result = CString::Append(a2, v8);
      if ( (int)result < 0 )
        break;
      ++v4;
    }
    while ( v4 < v2 );
  }
  return result;
}
