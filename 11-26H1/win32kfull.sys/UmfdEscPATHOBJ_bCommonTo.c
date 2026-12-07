/*
 * XREFs of ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall
 *     Feature_Servicing_MSRC101271__private_IsEnabledDeviceUsageNoInline
 *     PALLOCNOZ
 */

__int64 __fastcall UmfdEscPATHOBJ_bCommonTo(
        int (*a1)(struct _PATHOBJ *, struct _POINTFIX *, unsigned int),
        struct _PATHOBJ *a2,
        struct _POINTFIX *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r15
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct UmfdTls *v10; // rax
  __int64 v11; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v13; // ecx
  void *v14; // rdi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r9
  unsigned int v17; // ebx
  unsigned __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = a4;
  v19 = 0LL;
  v7 = 0;
  if ( !(unsigned int)Feature_Servicing_MSRC101271__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (int)ULongLongMult(v4, 8uLL, &v19) >= 0 )
    {
      goto LABEL_5;
    }
    return 0LL;
  }
  v7 = 8 * v4;
  if ( 8 * v4 > 0xFFFFFFFF )
  {
    return 0LL;
  }
LABEL_5:
  v10 = UmfdTls::EnsureTls(v9, v8);
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = *((_QWORD *)v10 + 6);
  if ( !v11 )
  {
    return 0LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC101271__private_IsEnabledDeviceUsageNoInline();
  v13 = v7;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v13 = v19;
  }
  v14 = (void *)PALLOCNOZ(v13, 1801733703LL);
  if ( !v14 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_Servicing_MSRC101271__private_IsEnabledDeviceUsageNoInline() )
  {
    v15 = v7;
    v16 = v7;
  }
  else
  {
    v15 = v19;
    v16 = v19;
  }
  GreProbeAndReadFromUntrustedVa((__int64)v14, v15, (__int64)a3, v16, 4LL);
  v17 = ((__int64 (__fastcall *)(__int64, void *, _QWORD))a1)(v11, v14, (unsigned int)v4);
  Win32FreePool(v14);
  return v17;
}
