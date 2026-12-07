/*
 * XREFs of ?SetResourceHandleProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@PEAX@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::SetResourceHandleProperty(
        DirectComposition::CApplicationChannel *a1,
        int a2,
        unsigned int a3,
        __int64 a4)
{
  struct DirectComposition::CResourceMarshaler *v7; // rax
  struct DirectComposition::CResourceMarshaler *v8; // rdi
  int v9; // r11d
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v11[0] = 0;
  v7 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(a1, a2);
  v8 = v7;
  if ( v7 )
  {
    v9 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, __int64, _BYTE *))(*(_QWORD *)v7 + 256LL))(
           v7,
           a3,
           a4,
           v11);
    if ( v9 >= 0 && v11[0] )
    {
      DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(a1, v8);
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v9;
}
