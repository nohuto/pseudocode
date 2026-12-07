/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z
 * Callers:
 *     ?SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CAppControlsModuleInner::SetFileNameLabelWidth(CAppControlsModuleInner *this, int a2)
{
  int *Padding; // rbx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  Padding = (int *)DirectUI::Element::GetPadding((__int64)this, (__int64)&v8);
  DirectUI::Value::Release(v8);
  v5 = *((_DWORD *)this + 55);
  if ( !v5 )
  {
    v5 = *Padding;
    *((_DWORD *)this + 55) = *Padding;
  }
  LODWORD(v7) = Padding[3];
  DirectUI::Element::SetPadding(
    (__int64)this,
    (unsigned int)(v5 + a2),
    (unsigned int)Padding[1],
    (unsigned int)Padding[2],
    v7);
  return 0LL;
}
