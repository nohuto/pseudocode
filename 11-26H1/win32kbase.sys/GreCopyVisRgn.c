/*
 * XREFs of GreCopyVisRgn
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AcquireLockShared@GreInnermostPushLock@@QEBAXXZ
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?reset@?$lambda_call@V_lambda_1_@?1??AcquireDcVisRgnShared@DC@@QEAA@XZ@@details@wil@@QEAAXXZ
 */

__int64 __fastcall GreCopyVisRgn(HDC a1, HRGN a2)
{
  unsigned int v3; // edi
  int *v4; // rbx
  int *v6; // [rsp+20h] [rbp-39h] BYREF
  char v7; // [rsp+28h] [rbp-31h]
  __m128i *v8[8]; // [rsp+30h] [rbp-29h] BYREF
  int *v9[8]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v10; // [rsp+D0h] [rbp+77h] BYREF

  v3 = 0;
  DCOBJA::DCOBJA((DCOBJA *)v9, a1);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v8, a2, 0, 0);
  v4 = v9[0];
  if ( v9[0] && v8[0] )
  {
    GreInnermostPushLock::AcquireLockShared((PULONG_PTR)v9[0] + 139);
    v6 = v4;
    v7 = 1;
    v10 = *((_QWORD *)v9[0] + 142);
    if ( v10 && (unsigned int)RGNOBJAPI::bCopy(v8, (struct RGNOBJ *)&v10) )
    {
      v3 = RGNOBJ::iComplexity((RGNOBJ *)v8);
    }
    _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ((__int64 *)&v6);
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v8);
  DCOBJA::~DCOBJA(v9);
  return v3;
}
