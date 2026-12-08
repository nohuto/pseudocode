/*
 * XREFs of ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     xxxSetBridgeWindowChild
 * Callees:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 *     SetOrClrWF
 *     xxxSetWindowStyle
 */

void __fastcall xxxEstablishWebviewHostComponentRelationship(struct tagWND *a1, struct tagWND *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax

  SetOrClrWF(0, a1, 0xF80u, 1);
  SetOrClrWF(1, a1, 0xF40u, 1);
  xxxSetWindowStyle(a1, -20, *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) | 0x80000);
  IsEnabledDeviceUsageNoInline = Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline();
  xxxSetParentWorker((struct tagWND **)a1, a2, 0LL, IsEnabledDeviceUsageNoInline == 0);
}
