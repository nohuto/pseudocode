/*
 * XREFs of ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesUIError::SetHeader(
        DevicesUIError *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rdi
  __int64 result; // rax

  v6 = StrToID((__int64)L"eAppName");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  v8 = StrToID((__int64)L"eGeneralError");
  v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
  result = DirectUI::Element::SetContentString(Descendent, (__int64)a2);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::SetContentString(v9, (__int64)a3);
  }
  return result;
}
