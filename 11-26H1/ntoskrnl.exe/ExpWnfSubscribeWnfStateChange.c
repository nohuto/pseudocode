/*
 * XREFs of ExpWnfSubscribeWnfStateChange
 * Callers:
 *     ExSubscribeWnfStateChange
 *     NtSubscribeWnfStateChange
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifySubscription
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall ExpWnfSubscribeWnfStateChange(
        signed __int64 *a1,
        _QWORD *a2,
        volatile void *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  int v8; // esi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int v11; // r12d
  ACCESS_MASK v12; // r14d
  _KPROCESS *v13; // rax
  __int64 v14; // r12
  _EX_RUNDOWN_REF *v15; // rbx
  BOOL v16; // edx
  int v17; // ecx
  int v18; // r8d
  PVOID v20; // r14
  int v21[4]; // [rsp+60h] [rbp-68h] BYREF
  _EX_RUNDOWN_REF *v22; // [rsp+70h] [rbp-58h] BYREF
  PVOID P; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-48h] BYREF
  int v25[2]; // [rsp+88h] [rbp-40h] BYREF
  _EX_RUNDOWN_REF *v26; // [rsp+90h] [rbp-38h] BYREF

  v24 = 0LL;
  v21[0] = 0;
  P = 0LL;
  *(_QWORD *)v25 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v8 = ExpCaptureWnfStateName(a3, &v24, a8);
  v21[2] = v8;
  if ( v8 >= 0 )
  {
    if ( (a7 & 0xFFFFFFE0) != 0 )
    {
      v8 = -1073741811;
      goto LABEL_24;
    }
    v9 = v24;
    v10 = (v24 >> 6) & 0xF;
    if ( a8 )
    {
      v11 = 0;
      v12 = (a7 & 0x11) != 0;
      if ( (a7 & 0xFFFFFFEE) != 0 )
      {
        v12 = ((a7 & 0x11) != 0) + 2;
      }
    }
    else
    {
      v12 = 0;
      v11 = 1;
    }
    v13 = a8 ? KeGetCurrentThread()->ApcState.Process : PsInitialSystemProcess;
    v24 = (unsigned __int64)v13;
    v8 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v25, (__int64)v13, 0LL, v10, 0LL);
    if ( v8 >= 0 )
    {
      v8 = ExpWnfLookupNameInstance(*(__int64 *)v25, v9, &v22);
      if ( v8 != -1073741772 || ((v9 >> 4) & 3) == 3 )
      {
        if ( v8 < 0 )
        {
          goto LABEL_24;
        }
        if ( !v11 )
        {
          v8 = ExpWnfCheckCallerAccess(v22[9].Ptr, v12);
          if ( v8 < 0 )
          {
            goto LABEL_24;
          }
        }
        v14 = v24;
      }
      else
      {
        v8 = ExpWnfLookupPermanentName(v9, (PSECURITY_DESCRIPTOR **)&P);
        if ( v8 < 0 )
        {
          goto LABEL_24;
        }
        if ( !v11 )
        {
          v8 = ExpWnfCheckCallerAccess(*((PSECURITY_DESCRIPTOR *)P + 2), v12);
          if ( v8 < 0 )
          {
            goto LABEL_24;
          }
        }
        v14 = v24;
        v20 = P;
        v8 = ExpWnfCreateNameInstance(*(__int64 *)v25, v9, (__int64)P, v24, &v22);
        ExFreePoolWithTag(v20, ' fnW');
        P = 0LL;
        if ( v8 < 0 )
        {
          goto LABEL_24;
        }
      }
      v15 = v22;
      v8 = ExpWnfSubscribeNameInstance((__int64)v22, v14, a5, a6, a4, a7, a8, a1, a2, &v26, v21);
      if ( v8 >= 0 )
      {
        v16 = 0;
        if ( a4 != LODWORD(v15[12].Count) )
        {
          v16 = v15[11].Count != 0;
        }
        v17 = v16 | 8;
        if ( HIDWORD(v22[20].Ptr) )
        {
          v17 = v16;
        }
        if ( !v21[0] )
        {
          if ( LODWORD(v22[20].Count) )
          {
            v17 |= 2u;
          }
          else
          {
            v17 |= 4u;
          }
        }
        v18 = a7 & v17 & ~v21[0];
        if ( v18 )
        {
          ExpWnfNotifySubscription((__int64)v22, (__int64)v26, v18, a8 != 0);
        }
      }
    }
  }
LABEL_24:
  if ( v26 )
  {
    ExReleaseRundownProtection_0(v26 + 1);
  }
  if ( v22 )
  {
    ExReleaseRundownProtection_0(v22 + 1);
  }
  if ( *(_QWORD *)v25 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v25 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  return (unsigned int)v8;
}
