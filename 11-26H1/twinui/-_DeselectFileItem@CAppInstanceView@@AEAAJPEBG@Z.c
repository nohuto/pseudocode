/*
 * XREFs of ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18029696C
 * Callers:
 *     ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180295350 (-SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1802983FC (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180283CAC (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180297E48 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall CAppInstanceView::_DeselectFileItem(CAppInstanceView *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r14
  __int64 v6; // r8
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( CAppInstanceView::_IsFileItemSelected(this, a2, &v8) )
  {
    v4 = v8;
    if ( v8 < *((_QWORD *)this + 25) )
    {
      v5 = 32 * v8;
      CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
        (CAppInstanceView::PickerItemSelected *)(32 * v8 + *((_QWORD *)this + 24)),
        0);
      v6 = *((_QWORD *)this + 25);
      if ( v4 != v6 - 1 )
        memmove_0(
          (void *)(v5 + *((_QWORD *)this + 24)),
          (const void *)(v5 + *((_QWORD *)this + 24) + 32),
          32 * (v6 - v4) - 32);
      --*((_QWORD *)this + 25);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return v2;
}
