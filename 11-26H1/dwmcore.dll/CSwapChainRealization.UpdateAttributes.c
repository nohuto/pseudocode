/*
 * XREFs of ?UpdateAttributes@CSwapChainRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??9@YA_NAEBUtagRECT@@0@Z
 *     ?GetDisplayId@CSwapChainRealization@@UEBA?AVDisplayId@@XZ
 *     ?InvalidateDecodeBitmap@CBitmapRealization@@IEAAX_N@Z
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?SetAlphaMode@?$CDeviceTextureT@VIDeviceTexture@@@@QEAAXW4DXGI_ALPHA_MODE@@@Z
 */

void __fastcall CSwapChainRealization::UpdateAttributes(
        CSwapChainRealization *this,
        const struct CSM_BUFFER_ATTRIBUTES *a2)
{
  char *v2; // rsi
  char v5; // bp
  int v6; // edx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rax
  _DWORD *DisplayId; // rax
  int *v11; // rsi
  __int64 v12; // rcx
  int v13; // edx
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v2 = (char *)this + 8;
  CSwapChainRealization::GetDisplayId((__int64)this + 8, &v15);
  v5 = 0;
  v6 = *((_DWORD *)a2 + 34) & 1;
  v7 = *((_DWORD *)this + 54) & 1;
  v14 = *(_OWORD *)((char *)this + 132);
  if ( v6 != v7 || *((_QWORD *)a2 + 1) != *((_QWORD *)this + 11) )
  {
    v8 = *((_QWORD *)this + 33);
    if ( v8 )
    {
      v9 = *((_QWORD *)a2 + 1);
      if ( !v6 || !v9 )
      {
        LODWORD(v9) = -1;
      }
      *(_DWORD *)(v8 + 200) = v9;
      v2 = (char *)this + 8;
    }
  }
  DisplayId = CSwapChainRealization::GetDisplayId((__int64)v2, &v16);
  if ( v15 != *DisplayId
    || *((_DWORD *)a2 + 17) != *((_DWORD *)this + 37)
    || *((_DWORD *)a2 + 28) != *((_DWORD *)this + 48)
    || *((_DWORD *)a2 + 29) != *((_DWORD *)this + 49)
    || operator!=((_DWORD *)a2 + 30, (_DWORD *)this + 50) )
  {
    v5 = 1;
  }
  v11 = (int *)((char *)this + 80);
  *((_OWORD *)this + 5) = *(_OWORD *)a2;
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 9) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 10) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 11) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 12) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 13) = *((_OWORD *)a2 + 8);
  if ( TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEquivalentTo(&v14, (_DWORD *)this + 33) )
  {
    if ( !v5 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    *((_BYTE *)this + 312) = 0;
  }
  CBitmapRealization::InvalidateDecodeBitmap(this, 0);
LABEL_18:
  v12 = *((_QWORD *)this + 33);
  if ( v12 )
  {
    v13 = 3;
    if ( *v11 )
    {
      v13 = *v11;
    }
    CDeviceTextureT<IDeviceTexture>::SetAlphaMode(v12, v13);
    *(_DWORD *)(*((_QWORD *)this + 33) + 196LL) = *((_DWORD *)this + 32);
  }
}
