/*
 * XREFs of ?_SelfLayoutDoLayout@ShellItemLinkFitter@@UEAAXHH@Z @ 0x180193FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ShellItemLinkFitter::_SelfLayoutDoLayout(ShellItemLinkFitter *this, int a2, int a3)
{
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // esi
  unsigned int i; // edi
  _DWORD *v9; // rcx
  DirectUI::Element *v10; // rbp
  const struct tagSIZE *DesiredSize; // rax
  const struct tagSIZE *v12; // r14
  int cx; // ecx
  int cy; // eax
  DirectUI::Value *v15; // rcx
  int v16; // [rsp+40h] [rbp-58h]
  DirectUI::Value *v18; // [rsp+48h] [rbp-50h] BYREF

  if ( a2 > 0 && a3 > 0 )
  {
    v18 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v18);
    v6 = Children;
    if ( Children )
    {
      v16 = 0;
      v7 = *Children & 0xFFFFFFF;
      for ( i = 0; i < v7; ++i )
      {
        if ( (*v6 & 0x10000000) != 0 )
          v9 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v9 = v6 + 2;
        v10 = *(DirectUI::Element **)&v9[2 * i];
        if ( DirectUI::Element::GetLayoutPos(v10) != -3 )
        {
          DesiredSize = DirectUI::Element::GetDesiredSize(v10);
          v12 = DesiredSize;
          cx = DesiredSize->cx;
          if ( DesiredSize->cx >= 0 )
          {
            cy = DesiredSize->cy;
            if ( cy >= 0 )
            {
              DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v10, v16, 0, cx, cy);
              v16 += v12->cx;
            }
          }
        }
      }
    }
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      DirectUI::Value::Release(v15);
    }
  }
}
