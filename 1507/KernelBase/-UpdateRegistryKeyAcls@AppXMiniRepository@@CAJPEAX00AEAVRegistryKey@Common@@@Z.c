/*
 * XREFs of ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800B7988
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800B6A80 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800B6BDC (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 */

__int64 __fastcall AppXMiniRepository::UpdateRegistryKeyAcls(void *a1, void *a2, void *a3, HKEY *a4)
{
  __int64 result; // rax
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp+10h] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+40h] [rbp+18h] BYREF
  int v10; // [rsp+44h] [rbp+1Ch]

  v10 = HIDWORD(a3);
  pSecurityDescriptor = a2;
  SecurityInformation = 0;
  result = AppXMiniRepository::CreateSecurityDescriptorForRootKey(a1, &SecurityInformation, &pSecurityDescriptor);
  if ( (int)result >= 0 )
  {
    v6 = RegSetKeySecurity(*a4, SecurityInformation, pSecurityDescriptor);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    Common::GlobalHeap::Free(pSecurityDescriptor);
    return v7;
  }
  return result;
}
