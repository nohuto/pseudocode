/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  LPVOID *ppv; // rbx
  int Instance; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
    Instance = CoCreateInstance(
                 &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
                 0LL,
                 1u,
                 &GUID_6b7883a3_89c0_409f_b15b_5fcb80062e28,
                 ppv);
    if ( Instance < 0 )
    {
      v4 = 57LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
    Instance = RetailDemoHost::PerformDelayedInitialization((RetailDemoHost *)((char *)this - 96));
    if ( Instance < 0 )
    {
      v4 = 58LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
