/*
 * XREFs of ?ReportSubmittedBackgroundTask@CProximityShareOperation@@UEAAJXZ @ 0x1803BBEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProximityShareOperation::ReportSubmittedBackgroundTask(CProximityShareOperation *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, char *, __int64 *); // rbx
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, (__int64)&WPP_351590b8dbdf38ed1d3802126f011dd2_Traceguids);
  }
  v2 = *((_QWORD *)this + 5);
  v6 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v2 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  v4 = v3(v2, (char *)this + 48, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 88LL))(v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  return (unsigned int)v4;
}
