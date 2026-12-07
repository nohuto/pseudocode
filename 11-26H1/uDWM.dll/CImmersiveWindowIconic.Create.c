/*
 * XREFs of ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 * Callers:
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ??0CImmersiveWindowIconic@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?IconicRepresentationDestroyed@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CImmersiveWindowIconic::Create(
        HWND *a1,
        int a2,
        __int32 a3,
        char a4,
        struct CImmersiveWindowIconic **a5)
{
  CImmersiveWindowIconic *v9; // rax
  CImmersiveWindowIconic *v10; // rax
  struct CImmersiveWindowIconic *v11; // rbx
  DWORD v12; // edi
  unsigned int v13; // eax
  int v15; // [rsp+20h] [rbp-28h]

  v9 = (CImmersiveWindowIconic *)DefaultHeap::AllocClear(0xF0uLL);
  if ( !v9 )
  {
    v11 = 0LL;
    goto LABEL_7;
  }
  v10 = CImmersiveWindowIconic::CImmersiveWindowIconic(v9);
  v11 = v10;
  if ( !v10 )
  {
LABEL_7:
    v12 = -2147024882;
    v13 = 34;
    goto LABEL_8;
  }
  LOBYTE(v15) = a4;
  v12 = CImmersiveWindowIconic::Initialize(v10, a1, a2, a3, v15);
  if ( (v12 & 0x80000000) == 0 )
  {
    *a5 = v11;
    return v12;
  }
  v13 = 36;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, v13, 0LL);
  if ( v11 )
  {
    CImmersiveIconicBitmapRegistry::IconicRepresentationDestroyed(
      *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
      a1);
    CBaseObject::Release(v11);
  }
  return v12;
}
