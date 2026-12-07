/*
 * XREFs of ?DelayDestroyAdapterWork@DXGGLOBAL@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 */

void __fastcall DXGGLOBAL::DelayDestroyAdapterWork(DXGADAPTER ***this)
{
  struct DXGGLOBAL *Global; // rbx
  DXGADAPTER *v3; // rcx
  DXGADAPTER **v4; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGADAPTERLISTLOCK::AcquireExclusive((struct DXGGLOBAL *)((char *)Global + 680));
  DXGFASTMUTEX::Acquire((struct DXGGLOBAL *)((char *)Global + 760));
  v3 = (DXGADAPTER *)*this;
  if ( (*this)[1] != (DXGADAPTER *)this || (v4 = this[1], *v4 != (DXGADAPTER *)this) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *((_QWORD *)v3 + 1) = v4;
  if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage(v3, (struct DXGADAPTER *)this) )
  {
    --*((_DWORD *)Global + 76320);
    if ( *((_BYTE *)this + 3060) )
    {
      --*((_DWORD *)Global + 76316);
    }
    else if ( *((_BYTE *)this + 3055) )
    {
      --*((_DWORD *)Global + 76317);
    }
  }
  DXGFASTMUTEX::Release((struct DXGGLOBAL *)((char *)Global + 760));
  DXGADAPTERLISTLOCK::ReleaseExclusive((struct DXGGLOBAL *)((char *)Global + 680));
  DXGADAPTER::`scalar deleting destructor'((DXGADAPTER *)this);
}
