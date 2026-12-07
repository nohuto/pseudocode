/*
 * XREFs of ?SetRepresentationType@CImmersiveWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callers:
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?OnRepresentationTypeUpdated@CImmersiveWindowIconic@@QEAAJH@Z
 * Callees:
 *     ?GetImmersiveIconContainerSize@CImmersiveIconicBitmapRegistry@@SAHW4DEVICE_SCALE_FACTOR@@W4IconicRepresentationType@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnIconUpdated@CImmersiveWindowIconic@@QEAAJ_N@Z
 */

__int64 __fastcall CImmersiveWindowIconic::SetRepresentationType(CImmersiveWindowIconic *a1, int a2, char a3)
{
  int v3; // r14d
  unsigned __int32 v4; // edi
  int ImmersiveIconContainerSize; // eax
  int v9; // ecx
  signed __int32 v10; // eax

  v3 = *((_DWORD *)a1 + 54);
  v4 = 0;
  *((_DWORD *)a1 + 54) = a2;
  if ( a2 != 1 )
  {
    ImmersiveIconContainerSize = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(*((_DWORD *)a1 + 57), a2);
    v9 = *((_DWORD *)a1 + 57);
    *((_DWORD *)a1 + 55) = ImmersiveIconContainerSize - 2;
    *((_DWORD *)a1 + 56) = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(v9, a2);
  }
  if ( *((_DWORD *)a1 + 54) != v3 )
  {
    if ( a3 )
    {
      v10 = CImmersiveWindowIconic::OnIconUpdated(a1, a3);
      v4 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xEAu, 0LL);
      }
    }
  }
  return v4;
}
