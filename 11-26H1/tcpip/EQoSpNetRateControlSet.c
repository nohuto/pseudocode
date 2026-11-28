/*
 * XREFs of EQoSpNetRateControlSet @ 0x14025C778
 * Callers:
 *     EQoSpNetRateControlDispatch @ 0x14025C660 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     EQoSpAllocateAndInitializePolicy @ 0x14025C378 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpFreePolicy @ 0x14025C590 (EQoSpFreePolicy.c)
 *     EQoSpGetPolicyProfile @ 0x14025C5D4 (EQoSpGetPolicyProfile.c)
 */

__int64 __fastcall EQoSpNetRateControlSet(_QWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  unsigned int *v4; // rsi
  _QWORD *PolicyProfile; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // eax

  v1 = *((_DWORD *)a1 + 8);
  if ( !v1 || (v1 & 0xFFFFFFE0) != 0 )
    return (unsigned int)-1073741811;
  if ( (v1 & 4) == 0 )
  {
    v3 = 0;
    if ( (v1 & 3) == 0 )
      return v3;
    if ( (v1 & 0x18) != 0 )
    {
      v4 = EQoSpAllocateAndInitializePolicy((__int64)a1);
      if ( !v4 )
        return (unsigned int)-1073741801;
      if ( (a1[4] & 0x10) != 0 )
      {
        PolicyProfile = (_QWORD *)EQoSpGetPolicyProfile(v4, 2003);
        if ( !PolicyProfile )
        {
LABEL_11:
          v3 = -1073741823;
LABEL_20:
          EQoSpFreePolicy((void **)v4);
          return v3;
        }
        PolicyProfile[2] = a1[2];
        PolicyProfile[3] = -1LL;
        PolicyProfile[4] = -1LL;
      }
      if ( (a1[4] & 8) != 0 )
      {
        v6 = EQoSpGetPolicyProfile(v4, 2001);
        if ( !v6 )
          goto LABEL_11;
        *(_BYTE *)(v6 + 16) = *((_BYTE *)a1 + 36);
      }
      v7 = v4[2];
      v8 = *(_QWORD *)v4;
      v9 = *((_QWORD *)EQoSpNmrBindingContext + 17);
      v10 = *((_QWORD *)EQoSpNmrBindingContext + 16);
      if ( (a1[4] & 1) != 0 )
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *))v9)(v10, 0LL, v8, v7, a1);
      else
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(v9 + 8))(v10, *a1, v8, v7);
      v3 = v11;
      goto LABEL_20;
    }
    return (unsigned int)-1073741811;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)EQoSpNmrBindingContext + 17) + 16LL))(
         *((_QWORD *)EQoSpNmrBindingContext + 16),
         *a1);
  *a1 = 0LL;
  return v3;
}
