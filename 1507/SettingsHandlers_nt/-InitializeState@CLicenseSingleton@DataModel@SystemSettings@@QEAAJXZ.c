/*
 * XREFs of ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18018441C
 * Callers:
 *     ?OnSingletonInit@CLicenseSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180184A30 (-OnSingletonInit@CLicenseSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_ActivationEventCallback@CLicenseSingleton@DataModel@SystemSettings@@KAXPEAXE@Z @ 0x180184EE0 (-s_ActivationEventCallback@CLicenseSingleton@DataModel@SystemSettings@@KAXPEAXE@Z.c)
 * Callees:
 *     ?GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z @ 0x180183CA0 (-GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLicenseSingleton::InitializeState(unsigned __int16 **this)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  HRESULT hrReason; // ecx
  DWORD dwGraceTime; // edx
  _tagSL_LICENSING_STATUS v6; // [rsp+20h] [rbp-38h] BYREF

  v1 = this + 23;
  result = GetSLWinLicenseStatus(&v6, this + 23);
  hrReason = v6.hrReason;
  *((_DWORD *)this + 42) = v6.eStatus;
  dwGraceTime = v6.dwGraceTime;
  *((_DWORD *)this + 45) = hrReason;
  *((_DWORD *)this + 43) = dwGraceTime;
  *((_DWORD *)this + 44) = v6.dwTotalGraceDays;
  if ( (int)result < 0 )
  {
    this[21] = 0LL;
    *((_DWORD *)this + 44) = 0;
    *((_DWORD *)this + 45) = -2147467259;
    *v1 = 0LL;
  }
  return result;
}
