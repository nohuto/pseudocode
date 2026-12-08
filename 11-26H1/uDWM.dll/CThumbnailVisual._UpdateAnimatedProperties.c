/*
 * XREFs of ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 * Callers:
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??0CThumbnailTransition@@QEAA@XZ
 *     ??2CThumbnailTransition@@SAPEAX_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 *     ?StartAnimation@CThumbnailTransition@@QEAAJPEAVCThumbnailAnimatedVisual@@H@Z
 *     ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 */

__int64 __fastcall CThumbnailVisual::_UpdateAnimatedProperties(CThumbnailVisual *this, int a2)
{
  __int64 v2; // rax
  int v3; // esi
  unsigned int started; // edi
  CThumbnailTransition *v6; // rcx
  int v7; // ebp
  int v8; // r14d
  CThumbnailTransition *v9; // rax
  CThumbnailTransition *v10; // rax
  __int64 v11; // rdx
  int v12; // r10d
  int v13; // r9d
  int v14; // eax
  float v15; // xmm0_4
  CThumbnailTransition *v16; // rcx
  CBaseObject *v17; // rcx
  CThumbnailTransition *v18; // rcx
  int *v19; // rax
  struct tagPOINT v21; // [rsp+68h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 44);
  v3 = a2 & 0x30000;
  started = -2147467259;
  if ( !v2 || !v3 )
  {
    v18 = (CThumbnailTransition *)*((_QWORD *)this + 51);
    if ( !v18 )
    {
      return started;
    }
    CThumbnailTransition::StopAnimation(v18);
    started = 0;
    goto LABEL_25;
  }
  v6 = (CThumbnailTransition *)*((_QWORD *)this + 51);
  v7 = *(_DWORD *)(v2 + 40);
  v8 = *(_DWORD *)(v2 + 44);
  if ( v6 )
  {
    *((_BYTE *)this + 417) = 1;
    CThumbnailTransition::StopAnimation(v6);
  }
  started = -2147024882;
  v9 = (CThumbnailTransition *)CThumbnailTransition::operator new();
  if ( !v9 )
  {
    *((_QWORD *)this + 51) = 0LL;
    return started;
  }
  v10 = CThumbnailTransition::CThumbnailTransition(v9);
  *((_QWORD *)this + 51) = v10;
  if ( v10 )
  {
    SetRect(
      (LPRECT)this + 17,
      *((_DWORD *)this + 14),
      *((_DWORD *)this + 15),
      *((_DWORD *)this + 14) + *((_DWORD *)this + 16),
      *((_DWORD *)this + 15) + *((_DWORD *)this + 17));
    v11 = *((_QWORD *)this + 44);
    if ( (*(_BYTE *)(v11 + 36) & 1) != 0 )
    {
      v12 = 0;
      if ( *(_DWORD *)(v11 + 52) - *(_DWORD *)(v11 + 44) >= 0 )
      {
        v12 = *(_DWORD *)(v11 + 52) - *(_DWORD *)(v11 + 44);
      }
      v13 = 0;
      if ( *(_DWORD *)(v11 + 48) - *(_DWORD *)(v11 + 40) >= 0 )
      {
        v13 = *(_DWORD *)(v11 + 48) - *(_DWORD *)(v11 + 40);
      }
      SetRect((LPRECT)this + 18, v7, v8, v7 + v13, v8 + v12);
      v11 = *((_QWORD *)this + 44);
    }
    else
    {
      *((_OWORD *)this + 18) = *((_OWORD *)this + 17);
    }
    v14 = 4;
    if ( v3 != 0x20000 )
    {
      v14 = 1;
    }
    *((_DWORD *)this + 76) = v14;
    v15 = *((double *)this + 14);
    *((float *)this + 77) = v15;
    if ( (*(_BYTE *)(v11 + 36) & 4) != 0 )
    {
      v15 = (double)*(unsigned __int8 *)(v11 + 72) / 255.0;
    }
    *((float *)this + 78) = v15;
    v16 = (CThumbnailTransition *)*((_QWORD *)this + 51);
    *((_BYTE *)this + 418) = 0;
    started = CThumbnailTransition::StartAnimation(v16, this);
    if ( (started & 0x80000000) != 0 )
    {
      v17 = (CBaseObject *)*((_QWORD *)this + 51);
      if ( v17 )
      {
        CBaseObject::Release(v17);
        *((_QWORD *)this + 51) = 0LL;
      }
      *((_BYTE *)this + 417) = 0;
      return started;
    }
LABEL_25:
    v19 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v21);
    CThumbnailVisual::SetDirtyFlags(this, *v19);
  }
  return started;
}
