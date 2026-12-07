/*
 * XREFs of ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::AdjustNonClientBackgroundTreePosition(CTopLevelWindow *this)
{
  struct CVisualProxy **v1; // rdx
  CContainerVisual *v3; // rcx
  int v4; // edi
  CBaseObject ****i; // rax
  CBaseObject ***v6; // r8
  int inserted; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (struct CVisualProxy **)*((_QWORD *)this + 32);
  v3 = (CContainerVisual *)*((_QWORD *)this + 29);
  if ( **((struct CVisualProxy ****)v3 + 18) != v1 )
  {
    if ( *((_DWORD *)this + 190) == 4 )
    {
      v4 = CContainerVisual::RemoveChild(v3, v1);
      if ( v4 < 0 )
      {
        v10 = 6743LL;
        goto LABEL_17;
      }
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)this + 29),
                   *((CBaseObject ****)this + 32),
                   0LL);
      if ( inserted < 0 )
      {
        v9 = 6744LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
    }
    return 0LL;
  }
  if ( *((_DWORD *)this + 190) == 4 )
  {
    return 0LL;
  }
  v4 = CContainerVisual::RemoveChild(v3, v1);
  if ( v4 >= 0 )
  {
    v11[0] = *((_QWORD *)this + 34);
    v11[1] = *((_QWORD *)this + 30);
    v11[2] = *((_QWORD *)this + 33);
    for ( i = (CBaseObject ****)v11; i != (CBaseObject ****)&v12; ++i )
    {
      v6 = *i;
      if ( *i )
      {
        goto LABEL_9;
      }
    }
    v6 = 0LL;
LABEL_9:
    inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 29), *((CBaseObject ****)this + 32), v6);
    if ( inserted >= 0 )
    {
      return 0LL;
    }
    v9 = 6738LL;
    goto LABEL_15;
  }
  v10 = 6736LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
