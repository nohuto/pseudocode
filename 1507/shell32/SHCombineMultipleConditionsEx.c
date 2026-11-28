/*
 * XREFs of SHCombineMultipleConditionsEx @ 0x180521690
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     CreateConditionRange @ 0x180521200 (CreateConditionRange.c)
 *     SHCombineMultipleConditions @ 0x1805215D0 (SHCombineMultipleConditions.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateAndOrConditionEx @ 0x1801284D0 (SHCreateAndOrConditionEx.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        unsigned int a1,
        const struct _GUID *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v6; // edi
  int v7; // esi
  unsigned int v8; // ebp
  __int64 v9; // r14
  int v10; // eax
  void *v16; // [rsp+50h] [rbp-48h] BYREF

  v6 = a3;
  v7 = -2147024809;
  if ( a1 <= 1 )
  {
    v7 = CEnumerableObjectCollection::CreateInstance(4, a2, &v16);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = 0LL;
      do
      {
        if ( (unsigned int)v9 >= v6 )
          break;
        if ( *((_QWORD *)&a2->Data1 + v9) )
        {
          v6 = a3;
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, *((_QWORD *)&a2->Data1 + v9));
          if ( v7 >= 0 )
            ++v8;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( v7 >= 0 );
      if ( v7 < 0 )
        goto LABEL_16;
      if ( v8 == 1 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 0LL, a5, a6);
      }
      else
      {
        if ( v8 <= 1 )
        {
          v7 = -2147024809;
          goto LABEL_16;
        }
        v10 = SHCreateAndOrConditionEx(a1, (__int64)v16, a4, a5, a6);
      }
      v7 = v10;
LABEL_16:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)v7;
}
