/*
 * XREFs of ??1PALDCOBJs@@QEAA@XZ
 * Callers:
 *     GreRealizePalette
 *     NtGdiResizePalette
 * Callees:
 *     ?_Uninit@?$vector@PEAVDC@@U?$GreAllocator@PEAVDC@@$0HAGNHEEH@@@@utl@@AEAAXXZ
 */

void __fastcall PALDCOBJs::~PALDCOBJs(PALDCOBJs *this)
{
  __int64 v1; // rdx
  __int64 *v3; // rcx
  __int64 i; // rax

  v1 = *((_QWORD *)this + 5);
  v3 = (__int64 *)((char *)this + 32);
  for ( i = *v3; i != v1; i += 8LL )
  {
    if ( *(_QWORD *)i != *((_QWORD *)this + 7) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)i + 12LL));
    }
  }
  utl::vector<DC *,GreAllocator<DC *,1886221383>>::_Uninit((__int64)v3);
  PopThreadGuardedObject((__int64)this);
}
