/*
 * XREFs of ?SignalCrossAdapterSyncObjects@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 */

void __fastcall ADAPTER_RENDER::SignalCrossAdapterSyncObjects(ADAPTER_RENDER *this)
{
  struct DXGGLOBAL *Global; // rax
  __int64 *i; // rbx
  _BYTE v4[16]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+70h] [rbp+8h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v6; // [rsp+78h] [rbp+10h] BYREF

  if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v4, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v4);
    for ( i = (__int64 *)*((_QWORD *)this + 30); i != (__int64 *)((char *)this + 240) && i; i = (__int64 *)*i )
    {
      if ( *((_BYTE *)i + 26) )
      {
        v6 = (struct _VIDSCH_SYNC_OBJECT *)i[4];
        v5 = -1LL;
        VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
          *((VIDSCH_EXPORT **)this + 92),
          0,
          0LL,
          0,
          0LL,
          1u,
          &v6,
          0,
          &v5,
          0);
      }
    }
    if ( v4[8] )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v4);
    }
  }
}
