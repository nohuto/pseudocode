/*
 * XREFs of IvtUpdateScalableModePasidTablesForPasid
 * Callers:
 *     IvtInitializeIommu
 *     IvtUpdateScalableModeTranslationStructures
 * Callees:
 *     __security_check_cookie
 *     IvtBuildScalableModePasidTableS1Entry
 *     IvtBuildScalableModePasidTableS2Entry
 *     memset_0
 *     MmGetPhysicalAddress
 */

unsigned __int64 __fastcall IvtUpdateScalableModePasidTablesForPasid(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int64 a6,
        int a7,
        char a8)
{
  unsigned __int64 result; // rax
  int v13; // [rsp+20h] [rbp-78h]
  unsigned __int64 v14[8]; // [rsp+40h] [rbp-58h] BYREF

  memset_0(v14, 0, sizeof(v14));
  if ( a4 == 1 )
  {
    IvtBuildScalableModePasidTableS1Entry(a1, 1, 0LL, a8, v13, 0, a5, v14);
  }
  else
  {
    IvtBuildScalableModePasidTableS2Entry(a1, a4, a5, a6, v13, v14);
  }
  _RAX = *(void **)(a2 + 64);
  __asm { movdir64b rax, zmmword ptr [rsp+98h+var_58] }
  result = MmGetPhysicalAddress(_RAX).QuadPart & 0xFFFFFFFFFFFFF000uLL | 1;
  **(_QWORD **)(a2 + 56) = result;
  return result;
}
