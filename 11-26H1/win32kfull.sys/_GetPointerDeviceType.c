/*
 * XREFs of _GetPointerDeviceType
 * Callers:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     HMValidateHandleNoSecure
 *     PHIDTtoPT
 */

__int64 __fastcall GetPointerDeviceType(int a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx

  v1 = HMValidateHandleNoSecure(a1, 19);
  v2 = -1;
  if ( v1 && (*(_DWORD *)(v1 + 184) & 0x80u) != 0 )
  {
    return (unsigned int)PHIDTtoPT(*(_QWORD *)(v1 + 480));
  }
  return v2;
}
