/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180300B48
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180300960 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180301D30 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@@012@@Z @ 0x1803001AC (--$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YAJV-$.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180300ED8 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x1803019F0 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        struct IMiracastConnection *a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  int v6; // ebx
  struct IMiracastConnection **v7; // rbx
  struct IMiracastConnection **v8; // rax
  __int64 v10[2]; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  struct IMiracastConnection **v12; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  *a3 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder,>((MiracastConnectionEventHwndForwarder **)&v12);
  if ( v6 >= 0 )
  {
    v7 = v12;
    if ( v12[7] != a1 )
    {
      v10[0] = (__int64)a1;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
      v10[0] = (__int64)v7[7];
      v7[7] = a1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
      v7 = v12;
    }
    v7[13] = a2;
    v11 = 0;
    v6 = (*(__int64 (__fastcall **)(struct IMiracastConnection *, struct IMiracastConnection **, char *, int *))(*(_QWORD *)v12[7] + 32LL))(
           v12[7],
           v12,
           (char *)v12 + 112,
           &v11);
    if ( v6 >= 0 )
    {
      v8 = v12;
      v12 = 0LL;
      *a3 = (struct IMiracastConnectionEventHwndForwarder *)((unsigned __int64)(v8 + 1) & -(__int64)(v8 != 0LL));
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)(v12 + 1));
    }
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  return (unsigned int)v6;
}
