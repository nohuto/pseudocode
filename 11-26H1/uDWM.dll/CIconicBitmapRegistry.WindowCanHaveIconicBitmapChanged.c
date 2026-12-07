/*
 * XREFs of ?WindowCanHaveIconicBitmapChanged@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 */

__int64 __fastcall CIconicBitmapRegistry::WindowCanHaveIconicBitmapChanged(
        CIconicBitmapRegistry *this,
        struct CWindowData *a2)
{
  char v2; // al
  unsigned __int32 v3; // ebx
  CBaseObject *v6; // rcx
  signed __int32 v7; // eax
  CWindowIconic *v8; // rcx
  __int64 v9; // rax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax

  v2 = *((_BYTE *)a2 + 738);
  v3 = 0;
  if ( (v2 & 2) != 0 )
  {
    goto LABEL_7;
  }
  v6 = (CBaseObject *)*((_QWORD *)a2 + 54);
  *((_BYTE *)a2 + 738) = v2 & 0xEB;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  *((_QWORD *)a2 + 54) = 0LL;
  v7 = CIconicBitmapRegistry::RequestBitmap(this, (HWND *)a2, 0);
  v3 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x38Eu, 0LL);
  }
  CIconicBitmapRegistry::ClearBitmap(this, a2);
  v8 = (CWindowIconic *)*((_QWORD *)a2 + 61);
  if ( !v8 || (v11 = CWindowIconic::OnRepresentationTypeUpdated(v8), v3 = v11, v11 >= 0) )
  {
LABEL_7:
    v9 = *((_QWORD *)this + 12);
    if ( v9 && *(struct CWindowData **)(v9 + 72) == a2 )
    {
      *(_WORD *)((char *)this + 89) = 0;
      *((_BYTE *)this + 88) = 0;
      v12 = CIconicBitmapRegistry::RequestBitmap(this, (HWND *)0xFFFFFFFFFFFFFFFFLL, 0);
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x39Bu, 0LL);
      }
      CIconicBitmapRegistry::ClearBitmap(this, (struct CWindowData *)0xFFFFFFFFFFFFFFFFLL);
      v13 = CWindowIconic::OnRepresentationTypeUpdated(*((CWindowIconic **)this + 12));
      v3 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x39Du, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x392u, 0LL);
  }
  return v3;
}
