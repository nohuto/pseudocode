/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?PutTargetFile@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z
 */

__int64 __fastcall CTargetFileRequest::put_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // esi
  PWSTR *v5; // rbx
  unsigned __int16 **v6; // rdx
  void **v7; // r8
  _BYTE v9[80]; // [rsp+20h] [rbp-58h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    CallingProcessPackageFamilyName = -2147483634;
  }
  else
  {
    v5 = (PWSTR *)((char *)this + 408);
    CoTaskMemFree(*((LPVOID *)this + 51));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6, v7);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 52, (__int64)a2);
    }
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 72),
    (wil::ActivityThreadWatcher *)v9);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::PutTargetFile(
    (CTargetFileRequest *)((char *)this + 72),
    CallingProcessPackageFamilyName);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  return (unsigned int)CallingProcessPackageFamilyName;
}
