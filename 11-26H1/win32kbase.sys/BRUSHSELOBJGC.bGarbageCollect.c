/*
 * XREFs of ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?vLockAll@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     bDeleteBrush
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     HmgDecrementShareReferenceCount
 *     HmgPentryFromPobj
 */

char __fastcall BRUSHSELOBJGC::bGarbageCollect(struct HOBJ__ ***this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  HSURF v4; // rbx
  char v5; // bl
  int *v7[4]; // [rsp+20h] [rbp-38h] BYREF
  int *v8; // [rsp+40h] [rbp-18h]

  v4 = (HSURF)(*this)[3];
  if ( v4 )
  {
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v7);
    v8 = 0LL;
    SURFREF::vLockAll((SURFREF *)v7, v4);
    if ( v8 )
    {
      if ( (*(_DWORD *)(HmgPentryFromPobj((__int64)a2, (__int64)v8) + 8) & 0xFFFFFFFE) == 0x80000012 )
      {
        (*this)[3] = 0LL;
        if ( (unsigned int)Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline() )
        {
          HmgDecrementShareReferenceCount((__int64)a2, v8);
        }
      }
    }
    SURFREF::~SURFREF(v7);
  }
  v5 = 1;
  if ( !(unsigned int)bDeleteBrush(**this, 1, 1) )
  {
    return 0;
  }
  *this = 0LL;
  return v5;
}
