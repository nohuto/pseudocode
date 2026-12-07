/*
 * XREFs of ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 * Callers:
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?TryResurrectUmfdAllocations@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ?bCheckFntFileInfo@PFFOBJ@@QEAAHXZ
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 */

__int64 __fastcall PFFOBJ::QueryFontTree(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 (__fastcall *v10)(struct DHPDEV__ *, __int64, _QWORD, _QWORD, unsigned __int64 *); // rbx
  __int64 v11; // rsi
  ULONG_PTR *v12; // rbx
  __int64 v13; // rdi
  ULONG_PTR *v15; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-10h]

  if ( !(unsigned int)PFFOBJ::bCheckFntFileInfo(this) )
  {
    return 0LL;
  }
  v10 = *(__int64 (__fastcall **)(struct DHPDEV__ *, __int64, _QWORD, _QWORD, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)this + 96LL)
                                                                                                 + 2896LL);
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v15, this);
  v11 = v10(a2, a3, a4, a5, a6);
  if ( v16 )
  {
    v12 = v15;
    v13 = v16;
    do
    {
      EngUnmapFontFileFD(*v12++);
      --v13;
    }
    while ( v13 );
  }
  return v11;
}
