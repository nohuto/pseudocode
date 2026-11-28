/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180104298
 * Callers:
 *     DllGetClassObject @ 0x18005B710 (DllGetClassObject.c)
 * Callees:
 *     ??$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180104390 (--$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        Microsoft::WRL::Details::ModuleBase *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v9)(Microsoft::WRL::Details::ModuleBase *); // rbx
  char *v10; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v11; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *); // rsi
  const struct Microsoft::WRL::Details::CreatorMap **v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  const struct Microsoft::WRL::Details::CreatorMap *v17; // rbx
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  v5 = a5;
  *a5 = 0LL;
  v9 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 32LL);
  if ( v9 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    v10 = (char *)&_pobjectentryfirst;
  else
    v10 = (char *)v9(a1);
  v11 = (const struct Microsoft::WRL::Details::CreatorMap **)(v10 + 8);
  v12 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 40LL);
  if ( v12 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    v13 = (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
  else
    v13 = v12(a1);
  while ( 1 )
  {
    if ( v11 >= v13 )
      return 2147746065LL;
    if ( *v11 )
    {
      v14 = (_QWORD *)*((_QWORD *)*v11 + 1);
      v15 = *v14 - *a3;
      if ( *v14 == *a3 )
        v15 = v14[1] - a3[1];
      if ( !v15 )
        break;
    }
    ++v11;
  }
  v17 = *v11;
  LODWORD(v18) = 5;
  if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v17 == Microsoft::WRL::Details::CreateClassFactory<CActionExecutionBrokerCF> )
    return Microsoft::WRL::Details::CreateClassFactory<CActionExecutionBrokerCF>(&v18, v17, a4, v5);
  else
    return (*(__int64 (__fastcall **)(__int64 *, const struct Microsoft::WRL::Details::CreatorMap *, __int64, _QWORD *))v17)(
             &v18,
             v17,
             a4,
             v5);
}
