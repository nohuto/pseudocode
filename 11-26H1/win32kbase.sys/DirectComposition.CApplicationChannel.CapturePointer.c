/*
 * XREFs of ?CapturePointer@CApplicationChannel@DirectComposition@@QEAAJIW4CapturePointerType@@I_K@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?Add@?$CStructDynamicArray@UManipulationCaptureInfo@CInteractionMarshaler@DirectComposition@@@@QEAAJAEBUManipulationCaptureInfo@CInteractionMarshaler@DirectComposition@@@Z
 *     ?CapturePointer@CInteractionMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@I@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?OwnsPointerId@CInputManager@@SA_NII@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CapturePointer(
        int *a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned int v9; // r11d
  struct DirectComposition::CResourceMarshaler *v10; // rax
  DirectComposition::CInteractionMarshaler *v11; // rax
  struct DirectComposition::CApplicationChannel *v12; // rdx
  struct DirectComposition::CResourceMarshaler *v13; // rdi
  int v14; // eax
  __int128 v16; // [rsp+20h] [rbp-18h] BYREF

  if ( !CInputManager::OwnsPointerId(a1[688], a4) )
  {
    return (unsigned int)-1073741790;
  }
  v10 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
          (DirectComposition::CApplicationChannel *)a1,
          a2);
  if ( !v10 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = (DirectComposition::CInteractionMarshaler *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v10 + 144LL))(v10);
  v13 = v11;
  if ( !v11 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      *(_QWORD *)&v16 = a4;
      *((_QWORD *)&v16 + 1) = a5;
      v14 = CStructDynamicArray<DirectComposition::CInteractionMarshaler::ManipulationCaptureInfo>::Add(
              (__int64)v11 + 296,
              &v16);
      goto LABEL_9;
    }
    return (unsigned int)-1073741811;
  }
  v14 = DirectComposition::CInteractionMarshaler::CapturePointer(v11, v12, a4);
LABEL_9:
  v9 = v14;
  if ( v14 >= 0 )
  {
    DirectComposition::CApplicationChannel::PutResourceOnUpdatedList((DirectComposition::CApplicationChannel *)a1, v13);
  }
  return v9;
}
