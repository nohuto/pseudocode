/*
 * XREFs of ?Create@CWindowIconic@@SAJPEAVCWindowData@@PEAPEAV1@_N@Z
 * Callers:
 *     ?AddSecondaryWindowRepresentation@CWindowData@@AEAAJPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 * Callees:
 *     ??0CWindowIconic@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?IconicRepresentationDestroyed@CIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWindowIconic::Create(struct CWindowData *a1, struct CWindowIconic **a2, char a3)
{
  CWindowIconic *v6; // rax
  CWindowIconic *v7; // rax
  struct CWindowIconic *v8; // rdi
  DWORD v9; // ebx
  unsigned int v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (CWindowIconic *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v6 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v7 = CWindowIconic::CWindowIconic(v6);
  v8 = v7;
  if ( v7 )
  {
    *((_BYTE *)v7 + 20) = a3;
    v9 = CWindowIconic::Initialize(v7, a1);
    if ( (v9 & 0x80000000) == 0 )
    {
      *a2 = v8;
      return v9;
    }
    v11 = 129;
  }
  else
  {
    v9 = -2147024882;
    v11 = 125;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v11, 0LL);
  if ( v8 )
  {
    CIconicBitmapRegistry::IconicRepresentationDestroyed(
      *((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 28),
      a1);
    CBaseObject::Release(v8);
  }
  return v9;
}
