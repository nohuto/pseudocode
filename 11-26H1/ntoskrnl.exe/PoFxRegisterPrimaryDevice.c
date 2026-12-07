/*
 * XREFs of PoFxRegisterPrimaryDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxConvertV1Components
 *     PopFxRegisterDevice
 */

__int64 __fastcall PoFxRegisterPrimaryDevice(_QWORD *Object, __int64 a2, UNICODE_STRING **a3)
{
  char *v6; // rax
  char *v7; // rsi
  int v8; // edi
  unsigned int v9; // r9d
  __int64 v11; // [rsp+20h] [rbp-98h]
  __int128 v12; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-68h]
  __int64 v14; // [rsp+58h] [rbp-60h]
  __int64 v15; // [rsp+60h] [rbp-58h]
  __int64 v16; // [rsp+68h] [rbp-50h]
  __int64 v17; // [rsp+70h] [rbp-48h]
  __int64 v18; // [rsp+78h] [rbp-40h]
  __int128 v19; // [rsp+80h] [rbp-38h]

  memset_0(&v12, 0, 0x50uLL);
  if ( Object && a2 && *(_DWORD *)a2 == 1 )
  {
    v6 = PopFxConvertV1Components(a2 + 80, *(_DWORD *)(a2 + 4));
    v7 = v6;
    if ( v6 )
    {
      v9 = *(_DWORD *)(a2 + 4);
      v12 = *(_OWORD *)(a2 + 16);
      v13 = *(_QWORD *)(a2 + 32);
      v14 = *(_QWORD *)(a2 + 40);
      v15 = *(_QWORD *)(a2 + 48);
      v16 = *(_QWORD *)(a2 + 56);
      v17 = *(_QWORD *)(a2 + 64);
      v11 = *(_QWORD *)(a2 + 72);
      v18 = 0LL;
      v19 = 0LL;
      v8 = PopFxRegisterDevice(Object, &v12, (__int64)v6, v9, v11, 0LL, a3);
      if ( v8 >= 0 && PopErrataDisablePrimaryDeviceFastResume && (*(_DWORD *)(a2 + 8) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&(*a3)[54], 0x80u);
      }
      ExFreePoolWithTag(v7, 'MXFP');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v8;
}
