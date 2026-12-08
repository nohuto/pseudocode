/*
 * XREFs of ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?BlendColors@@YAKKKM@Z
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetColor@ColorCache@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetNonClientCaptionFont@CWindowData@@QEAAXPEAUtagLOGFONTW@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::UpdateText(CTopLevelWindow *this, struct CTopLevelWindow::WindowFrame *a2)
{
  unsigned __int32 v4; // edi
  struct CVisualProxy **v5; // rdx
  __int64 CaptionColor; // rsi
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rdx
  signed __int32 v12; // eax
  CBaseObject ***v13; // rdx
  signed __int32 inserted; // eax
  int *v15; // rax
  unsigned int v16; // ecx
  signed __int32 v17; // eax
  CBaseObject *v18; // rcx
  struct CVisual *v19; // [rsp+30h] [rbp-98h] BYREF
  struct tagPOINT v20; // [rsp+38h] [rbp-90h] BYREF
  tagLOGFONTW v21; // [rsp+40h] [rbp-88h] BYREF

  v4 = 0;
  v5 = (struct CVisualProxy **)*((_QWORD *)this + 63);
  if ( (*((_BYTE *)this + 568) & 8) == 0 )
  {
    if ( v5 )
    {
      v17 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 31), v5);
      v4 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x1A3Fu, 0LL);
      }
      else
      {
        v18 = (CBaseObject *)*((_QWORD *)this + 63);
        if ( v18 )
        {
          CBaseObject::Release(v18);
          *((_QWORD *)this + 63) = 0LL;
        }
        *((_QWORD *)this + 64) = 0LL;
      }
    }
    return v4;
  }
  if ( !v5 )
  {
    v19 = 0LL;
    v12 = CDWriteText::Create(&v19);
    v4 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x1A0Bu, 0LL);
    }
    else
    {
      v13 = (CBaseObject ***)v19;
      *((_QWORD *)this + 64) = ((unsigned __int64)v19 + 184) & -(__int64)(v19 != 0LL);
      v19 = 0LL;
      *((_QWORD *)this + 63) = v13;
      inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 31), v13, 0LL);
      v4 = inserted;
      if ( inserted >= 0 )
      {
        v15 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v20);
        CVisual::SetDirtyFlags(this, *v15);
        goto LABEL_5;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x1A11u, 0LL);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
    return v4;
  }
LABEL_5:
  CaptionColor = (unsigned int)CTopLevelWindow::GetCaptionColor(this);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64), CaptionColor);
  if ( a2 )
  {
    v8 = *(unsigned int *)(*((_QWORD *)this + 87) + 196LL);
    if ( !(_DWORD)v8 )
    {
      v9 = BYTE2(CaptionColor) + 5 * BYTE1(CaptionColor) + 2 * (unsigned __int8)CaptionColor;
      if ( v9 > 0x400 == 5 * BYTE1(*((_DWORD *)a2 + 456))
                       + (unsigned __int8)BYTE2(*((_DWORD *)a2 + 456))
                       + 2 * (unsigned int)(unsigned __int8)*((_DWORD *)a2 + 456) > 0x400 )
      {
        v16 = 321;
        if ( v9 <= 0x400 )
        {
          v16 = 292;
        }
        ColorCache::GetColor(v16);
      }
      if ( !CTopLevelWindow::TreatAsActiveWindow(this) )
      {
        v8 = (unsigned int)BlendColors(CaptionColor, v8, 0.40000001);
      }
    }
    (***((void (__fastcall ****)(_QWORD, __int64))this + 64))(*((_QWORD *)this + 64), v8);
  }
  memset_0(&v21, 0, sizeof(v21));
  CWindowData::GetNonClientCaptionFont(*((CWindowData **)this + 87), &v21);
  (*(void (__fastcall **)(_QWORD, tagLOGFONTW *))(**((_QWORD **)this + 64) + 8LL))(*((_QWORD *)this + 64), &v21);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 16LL))(*((_QWORD *)this + 64));
  CVisual::SetRTLMirror(*((CVisual **)this + 63), (*((_DWORD *)this + 142) & 0x20000) != 0);
  v10 = *((_DWORD *)this + 142) >> 19;
  LOBYTE(v10) = (*((_DWORD *)this + 142) & 0x80000) != 0;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 64) + 24LL))(*((_QWORD *)this + 64), v10);
  v11 = *((_DWORD *)this + 142) >> 22;
  LOBYTE(v11) = (*((_DWORD *)this + 142) & 0x400000) != 0;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 64) + 40LL))(*((_QWORD *)this + 64), v11);
  return v4;
}
