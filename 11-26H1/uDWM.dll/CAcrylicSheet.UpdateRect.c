/*
 * XREFs of ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Rect@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXAEBU0Foundation@Windows@5@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::UpdateRect(CAcrylicSheet *this, const struct tagRECT *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  signed __int64 v6; // rdx
  __int64 v7; // r8
  int updated; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  CTimelineBase *v11; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v16; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 53);
  if ( v4 && !*(_BYTE *)(v4 + 72) )
  {
    v16 = this;
    if ( this )
    {
      CBaseObject::AddRef(this);
    }
    if ( *((_BYTE *)this + 417) )
    {
      if ( *((_BYTE *)this + 418) )
      {
        v5 = (_DWORD *)((char *)this + 384);
        v6 = (char *)a2 - (char *)this;
        v7 = 4LL;
        do
        {
          *v5 += *(_DWORD *)((char *)v5 + v6 - 384) - v5[4];
          ++v5;
          --v7;
        }
        while ( v7 );
      }
      *((struct tagRECT *)this + 25) = *a2;
      updated = CAcrylicSheet::UpdateTransition(this);
      v9 = updated;
      if ( updated < 0 )
      {
        v10 = 227LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
          (const char *)(unsigned int)updated);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
        return v9;
      }
    }
    else
    {
      if ( *((_QWORD *)this + 55) )
      {
        v11 = (CTimelineBase *)*((_QWORD *)this + 53);
        if ( v11 )
        {
          CTimelineBase::Release(v11);
          *((_QWORD *)this + 53) = 0LL;
        }
      }
      else
      {
        CAcrylicSheet::StopAnimations(this);
      }
      updated = CAcrylicSheet::UpdateRectInternal(this, a2);
      v9 = updated;
      if ( updated < 0 )
      {
        v10 = 242LL;
        goto LABEL_17;
      }
    }
    if ( this )
    {
      CBaseObject::Release(this);
    }
    return 0LL;
  }
  v13 = CAcrylicSheet::UpdateRectInternal(this, a2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    248LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
