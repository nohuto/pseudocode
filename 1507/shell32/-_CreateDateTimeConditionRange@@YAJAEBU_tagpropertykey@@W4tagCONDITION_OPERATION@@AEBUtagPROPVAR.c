/*
 * XREFs of ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180377E70
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379300 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x180377FC4 (-_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPE.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x180378C10 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     SHResolveConditionEx @ 0x180518B94 (SHResolveConditionEx.c)
 *     CreateConditionRange @ 0x180521200 (CreateConditionRange.c)
 */

__int64 __fastcall _CreateDateTimeConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        PROPVARIANT *a5,
        int a6,
        _QWORD *a7)
{
  int v8; // esi
  unsigned int v9; // r9d
  enum tagCONDITION_OPERATION v10; // edx
  enum tagCONDITION_OPERATION v11; // r9d
  int v12; // r9d
  const unsigned __int16 *v14; // [rsp+28h] [rbp-1060h]
  struct ICondition *v15; // [rsp+40h] [rbp-1048h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-1040h] BYREF
  unsigned __int16 v17[1024]; // [rsp+60h] [rbp-1028h] BYREF
  unsigned __int16 v18[1024]; // [rsp+860h] [rbp-828h] BYREF

  *a7 = 0LL;
  if ( a3->vt == 64 && a5->vt == 64 )
  {
    v8 = _WriteUnresolvedDateTime(a3, a6, v18, a4);
    if ( v8 >= 0 )
    {
      v8 = _WriteUnresolvedDateTime(a5, a6, v17, v9);
      if ( v8 >= 0 )
      {
        _CreateUnresolvedConditionRange(a1, v10, v18, v11, v17, v14, &v15);
        GetLocalTime(&SystemTime);
        v8 = SHResolveConditionEx((_DWORD)v15, 0, (unsigned int)&SystemTime, v12, (__int64)a7);
        ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
      }
    }
  }
  else
  {
    return (unsigned int)CreateConditionRange((int)a1, 6, (int)a3, 5, a5, 0LL, (__int64)&pvParam, (__int64)a7);
  }
  return (unsigned int)v8;
}
