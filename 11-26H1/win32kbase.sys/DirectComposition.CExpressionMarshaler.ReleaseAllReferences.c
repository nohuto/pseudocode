/*
 * XREFs of ?ReleaseAllReferences@CExpressionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreePersistentCache@CExpressionMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CBaseExpressionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CExpressionMarshaler::ReleaseAllReferences(char **this, RTL_GENERIC_TABLE *a2)
{
  _DWORD *v4; // rdi
  __int64 i; // rbp
  char *v6; // rcx
  struct DirectComposition::CResourceMarshaler *v7; // rdx

  DirectComposition::CBaseExpressionMarshaler::ReleaseAllReferences(
    (DirectComposition::CBaseExpressionMarshaler *)this,
    a2);
  v4 = this + 23;
  if ( this[22] )
  {
    for ( i = 0LL; (unsigned int)i < *v4; i = (unsigned int)(i + 1) )
    {
      DirectComposition::CApplicationChannel::ReleaseWeakReference(
        a2,
        *(struct DirectComposition::CWeakReferenceBase **)&this[22][8 * i]);
    }
    GreDeleteFastMutex(this[22]);
    this[22] = 0LL;
  }
  v6 = this[24];
  *v4 = 0;
  *((_DWORD *)this + 47) = 0;
  if ( v6 )
  {
    GreDeleteFastMutex(v6);
    this[24] = 0LL;
  }
  v7 = (struct DirectComposition::CResourceMarshaler *)this[17];
  this[25] = 0LL;
  if ( v7 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v7);
    this[17] = 0LL;
  }
  DirectComposition::CExpressionMarshaler::FreePersistentCache((DirectComposition::CExpressionMarshaler *)this, a2);
}
