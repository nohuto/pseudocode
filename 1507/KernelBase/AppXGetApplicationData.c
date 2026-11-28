/*
 * XREFs of AppXGetApplicationData @ 0x1800B4E30
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180031A70 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 **a7,
        unsigned int *a8)
{
  unsigned int v8; // esi
  PVOID *v9; // rbx
  unsigned __int16 *v11; // rdi
  _QWORD *v12; // r15
  _QWORD *v13; // r12
  unsigned __int16 **v14; // r13
  int ApplicationData; // eax
  unsigned int *v16; // rcx
  PVOID P; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 *v19; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v21[16]; // [rsp+78h] [rbp-49h] BYREF
  char v22[8]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v23; // [rsp+90h] [rbp-31h]
  char v24[8]; // [rsp+98h] [rbp-29h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-21h]
  char v26[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-11h]
  char v28[8]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-1h]
  unsigned int v30; // [rsp+108h] [rbp+47h] BYREF
  _QWORD *v31; // [rsp+118h] [rbp+57h]
  _QWORD *v32; // [rsp+120h] [rbp+5Fh]

  v32 = a4;
  v31 = a3;
  v8 = 0;
  v19 = 0LL;
  v9 = 0LL;
  P = 0LL;
  v30 = 0;
  v11 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || (v12 = a5) == 0LL || (v13 = a6) == 0LL || (v14 = a7) == 0LL || !a8 )
  {
    ApplicationData = -2147024809;
    goto LABEL_16;
  }
  ApplicationData = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v21);
  if ( ApplicationData < 0 )
    goto LABEL_16;
  ApplicationData = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v20);
  if ( ApplicationData < 0 )
    goto LABEL_16;
  ApplicationData = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
  v9 = (PVOID *)P;
  if ( ApplicationData < 0 )
    goto LABEL_16;
  ApplicationData = AppXMiniRepository::GetApplicationData(
                      (AppXMiniRepository *)P,
                      (const struct Common::COMMON_STRING *)v21,
                      (const struct Common::COMMON_STRING *)v20,
                      (struct Common::COMMON_STRING *)v22,
                      (struct Common::COMMON_STRING *)v24,
                      (struct Common::COMMON_STRING *)v26,
                      (struct Common::COMMON_STRING *)v28,
                      &v19,
                      &v30);
  if ( ApplicationData < 0 )
  {
    v11 = v19;
LABEL_16:
    v8 = ApplicationData;
    goto LABEL_17;
  }
  *v31 = v23;
  *v32 = v25;
  v16 = a8;
  *v12 = v27;
  *v13 = v29;
  *v14 = v19;
  *v16 = v30;
LABEL_17:
  Common::GlobalHeap::Free(v11);
  Common::AutoPtrDeallocate<AppXMiniRepository>(v9);
  return v8;
}
