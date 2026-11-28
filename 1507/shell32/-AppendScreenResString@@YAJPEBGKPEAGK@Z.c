/*
 * XREFs of ?AppendScreenResString@@YAJPEBGKPEAGK@Z @ 0x18014A7A8
 * Callers:
 *     SHPropertyBag_DeleteScreenRes @ 0x18014A67C (SHPropertyBag_DeleteScreenRes.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersion@@YAJPEAUIPropertyBag@@PEBGKPEAPEAUIStream@@@Z @ 0x18014A734 (-SHPropertyBag_ReadStreamScreenResWithVersion@@YAJPEAUIPropertyBag@@PEBGKPEAPEAUIStream@@@Z.c)
 *     SHPropertyBag_WriteStreamScreenRes @ 0x1804EE1A4 (SHPropertyBag_WriteStreamScreenRes.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall AppendScreenResString(const unsigned __int16 *a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 *v6; // [rsp+38h] [rbp-10h] BYREF

  result = StringCchCopyExW(a3, 0x80uLL, a1, &v6, &v5, 0);
  if ( (int)result >= 0 )
    return (unsigned int)SHGetPerScreenResName(v6, (unsigned int)v5, a2) == 0 ? 0x80004005 : 0;
  return result;
}
