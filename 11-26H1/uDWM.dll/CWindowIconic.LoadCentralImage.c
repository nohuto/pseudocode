/*
 * XREFs of ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnGlobalTimeUpdated@CWindowIconic@@QEAAJXZ
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CWindowIconic::LoadCentralImage(CWindowIconic *this)
{
  int v1; // edx
  unsigned __int32 v2; // esi
  char v3; // bp
  int v5; // edx
  struct tagSIZE *v6; // rbx
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  HICON v10; // rax
  signed __int32 v11; // eax
  HICON hIcon; // [rsp+50h] [rbp+8h] BYREF
  CBaseObject *v14; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_DWORD *)this + 4);
  v2 = 0;
  v3 = 0;
  hIcon = 0LL;
  v14 = 0LL;
  if ( v1 )
  {
    v5 = v1 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return v2;
      }
      v6 = (struct tagSIZE *)*((_QWORD *)this + 3);
    }
    else
    {
      v7 = (int)*(double *)(*((_QWORD *)this + 8) + 48LL);
      v8 = *((_DWORD *)this + 14) - 1;
      if ( v8 >= v7 )
      {
        v8 = v7;
      }
      v6 = *(struct tagSIZE **)(*((_QWORD *)this + 4) + 8LL * v8);
    }
    if ( !v6 )
    {
      goto LABEL_22;
    }
    CBaseObject::AddRef((CBaseObject *)v6);
  }
  else
  {
    v9 = *((_QWORD *)this + 10);
    v10 = *(HICON *)(v9 + 160);
    if ( v10 || (v10 = *(HICON *)(v9 + 152)) != 0LL )
    {
      hIcon = v10;
    }
    else
    {
      LoadIconWithScaleDown(0LL, (PCWSTR)0x7F00, 32, 32, &hIcon);
      v3 = 1;
    }
    if ( !hIcon )
    {
      goto LABEL_22;
    }
    v11 = CBitmapSource::Create(hIcon, &v14);
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x106u, 0LL);
      v6 = (struct tagSIZE *)v14;
      goto LABEL_20;
    }
    v6 = (struct tagSIZE *)v14;
  }
  if ( v6 )
  {
    CVisual::SetSize(*((CVisual **)this + 12), v6 + 16);
    CImage::SetBitmapSource(*((CImage **)this + 12), (struct CBitmapSource *)v6);
LABEL_20:
    if ( v6 )
    {
      CBaseObject::Release((CBaseObject *)v6);
    }
  }
LABEL_22:
  if ( v3 )
  {
    DestroyIcon(hIcon);
  }
  return v2;
}
