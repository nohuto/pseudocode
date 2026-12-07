/*
 * XREFs of ?IsSignaled@CFlipToken@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall CFlipToken::IsSignaled(CFlipToken *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx

  IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
  v3 = *((_QWORD *)this + 13);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !v3 && *((_BYTE *)this + 578) )
    {
      v4 = *((_QWORD *)this + 77);
      if ( v4 )
      {
        return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4) != 0;
      }
      return 1;
    }
  }
  else if ( !v3 && *((_BYTE *)this + 578) )
  {
    return 1;
  }
  return 0;
}
