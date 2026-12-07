/*
 * XREFs of ?RegisterDxgKernelProcessExtensions@@YAJXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 RegisterDxgKernelProcessExtensions(void)
{
  __int64 result; // rax

  DxgExtensionRegistration = 0LL;
  DxgFunctionTable = NotifyProcessDefaultQosChangeCallback;
  *((_QWORD *)&xmmword_14016A3D0 + 1) = 0LL;
  *(&DxgExtensionInfo + 1) = &DxgFunctionTable;
  DxgExtensionInfo = 65555;
  *(_QWORD *)&xmmword_14016A3D0 = &DxgHostTable;
  *(&DxgExtensionInfo + 1) = 0x10000;
  result = ExRegisterExtension((__int64)&DxgExtensionRegistration, 65537LL, (__int64)&DxgExtensionInfo);
  if ( (int)result < 0 )
  {
    DxgExtensionRegistration = 0LL;
    WdLogSingleEntry1(3LL, (int)result);
    result = 0LL;
    WdLogGlobalForLineNumber = 4504;
  }
  return result;
}
