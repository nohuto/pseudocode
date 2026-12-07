/*
 * XREFs of EditionRimDeviceReadNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnInputReport@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@PEAXK@Z
 *     FindRimDevBackedDeviceInfo
 */

__int64 __fastcall EditionRimDeviceReadNotification(CHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  struct RawInputManagerDeviceObject *v12; // rbx
  InteractiveControlManager *v13; // rax
  struct InkProcessor *v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = a3;
  result = FindRimDevBackedDeviceInfo(a4, 0, a3);
  if ( result || (result = FindRimDevBackedDeviceInfo(a4, 1u, v9)) != 0 )
  {
    v11 = *(unsigned int *)(result + 184);
    if ( (v11 & 0x100) != 0 )
    {
      v12 = *(struct RawInputManagerDeviceObject **)(result + 32);
      v13 = InteractiveControlManager::Instance(v11, v8, v9, v10);
      return InteractiveControlManager::OnInputReport(v13, v12, a1, v6);
    }
    else if ( (v11 & 0x200) != 0 )
    {
      v14 = 0LL;
      return GetInkProcessor(&v14, v8, v9);
    }
  }
  return result;
}
