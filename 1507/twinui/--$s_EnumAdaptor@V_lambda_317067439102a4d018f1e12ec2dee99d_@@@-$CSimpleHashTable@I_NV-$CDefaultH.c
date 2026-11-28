/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_317067439102a4d018f1e12ec2dee99d_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_317067439102a4d018f1e12ec2dee99d_@@AEBIAEA_N@Z @ 0x180584090
 * Callers:
 *     ??$Enumerate@I_NV_lambda_2bb592033f687543f5f3be32d4a33d6d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_2bb592033f687543f5f3be32d4a33d6d_@@@Z @ 0x180584008 (--$Enumerate@I_NV_lambda_2bb592033f687543f5f3be32d4a33d6d_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_::operator() @ 0x1805840B8 (_lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_317067439102a4d018f1e12ec2dee99d_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_::operator()(**a1, *a2) != 0;
}
