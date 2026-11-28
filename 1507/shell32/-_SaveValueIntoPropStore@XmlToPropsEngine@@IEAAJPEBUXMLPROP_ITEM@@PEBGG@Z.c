/*
 * XREFs of ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x18051EA98
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18051E5C4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveValueIntoPropStore(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        VARTYPE a4)
{
  _QWORD *v4; // rsi
  int v5; // r15d
  HRESULT v6; // r14d
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvarSrc; // [rsp+40h] [rbp-20h] BYREF
  LARGE_INTEGER v13; // [rsp+A0h] [rbp+40h] BYREF
  const unsigned __int16 *v14; // [rsp+B0h] [rbp+50h]

  v14 = a3;
  v4 = *(_QWORD **)this;
  v5 = 0;
  v6 = 0;
  while ( !v4[7] )
    v4 = (_QWORD *)*v4;
  if ( v4[5] )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
           *((_QWORD *)this + 1),
           &v13,
           0LL);
    if ( v6 >= 0 )
    {
      if ( a4 == 31 || a4 == 8 )
        v5 = 1;
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      if ( v5 )
      {
        ppropvarDest.vt = 31;
        ppropvarDest.hVal = v13;
      }
      else
      {
        propvarSrc.vt = 31;
        propvarSrc.hVal = v13;
        v6 = PropVariantChangeType(&ppropvarDest, &propvarSrc, 0, a4);
      }
      if ( v6 >= 0 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4[5])(
               v4[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v10) >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 v14,
                 &ppropvarDest);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v4[5] + 32LL))(
                 v4[5],
                 v14,
                 &ppropvarDest);
        }
        if ( !v5 )
          PropVariantClear(&ppropvarDest);
      }
    }
  }
  return (unsigned int)v6;
}
