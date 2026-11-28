/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18057959C
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18035034C (--0CLauncherUIOptions@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805794F4 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCallingThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  CallerIdentity *v4; // rcx
  void **v5; // r8
  HRESULT CoreApplicationForCallingProcess; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rbx
  CallerIdentity *dwTID; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, const struct _GUID *); // [rsp+48h] [rbp+28h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp+30h] BYREF

  dwTID = this;
  *(_QWORD *)&a2->Data1 = 0LL;
  *(_QWORD *)&v12.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v12);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v4, &v12, v5);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    LODWORD(dwTID) = 0;
    CoreApplicationForCallingProcess = CoGetCallerTID((LPDWORD)&dwTID);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( (((_DWORD)dwTID + 1) & 0xFFFFFFFE) != 0 )
      {
        v7 = *(_QWORD *)&v12.Data1;
        v11 = 0LL;
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)&v12.Data1 + 64LL);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v11);
        CoreApplicationForCallingProcess = v8(v7, (unsigned int)dwTID, &v11);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = (**v11)(v11, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, a2);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v11);
      }
      else
      {
        CoreApplicationForCallingProcess = -2147023728;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v12);
  return (unsigned int)CoreApplicationForCallingProcess;
}
