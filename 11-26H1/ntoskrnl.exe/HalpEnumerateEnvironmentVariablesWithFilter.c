/*
 * XREFs of HalpEnumerateEnvironmentVariablesWithFilter
 * Callers:
 *     HalEnumerateEnvironmentVariablesEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpEfiStartRuntimeCode
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memmove
 */

__int64 __fastcall HalpEnumerateEnvironmentVariablesWithFilter(int a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  int v4; // r13d
  unsigned int v5; // edi
  int v6; // r14d
  unsigned __int64 v7; // rbx
  _DWORD *v8; // rsi
  int v9; // r15d
  bool v10; // r12
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ecx
  unsigned int v21; // edi
  char v22; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h]
  int v26; // [rsp+4Ch] [rbp-B4h]
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h]
  _DWORD *v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp-80h] BYREF
  _WORD Src[256]; // [rsp+90h] [rbp-70h] BYREF

  v28 = a2;
  v29 = a4;
  v4 = a3;
  v25 = a1;
  Affinity = 0LL;
  Size = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi
    || !HalEfiRuntimeServicesTable
    || !HalEfiRuntimeServicesTable[4]
    || !HalEfiRuntimeServicesTable[3] )
  {
    return 3221225474LL;
  }
  if ( (unsigned int)(a1 - 1) > 1 || (a3 & 0xFFFFFFFFFFFFFFFCuLL) != a3 )
  {
    return 3221225485LL;
  }
  v5 = *a4;
  Src[0] = 0;
  v6 = 20;
  v7 = a3;
  if ( a1 != 1 )
  {
    v6 = 32;
  }
  v8 = 0LL;
  v26 = v6;
  v9 = 0;
  v10 = v5 != 0;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v22 = 0;
  }
  else
  {
    v22 = 1;
    v11 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v11 >> 6);
    Affinity.Mask = 1LL << v11;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  while ( 1 )
  {
    Size = 512LL;
    _InterlockedIncrement(&HalpEfiCalls);
    HalpEfiStartRuntimeCode(0x10u);
    v12 = ((__int64 (__fastcall *)(size_t *, _WORD *, __int128 *))HalEfiRuntimeServicesTable[4])(&Size, Src, &v30);
    _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFEF);
    _InterlockedDecrement(&HalpEfiCalls);
    if ( v12 )
    {
      break;
    }
    if ( !v28 || (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&v30, Src) )
    {
      v13 = (v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v13 != v7 )
      {
        v19 = v13 - v7;
        v7 = (v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 < v19 )
        {
          v10 = 0;
          v9 = -1073741789;
          v5 = 0;
        }
        else
        {
          v5 -= v19;
        }
      }
      v14 = Size + v6;
      if ( v25 != 1 )
      {
        v14 = (v14 + 3) & 0xFFFFFFFC;
      }
      if ( v5 >= v14 )
      {
        v5 -= v14;
      }
      else
      {
        v5 = 0;
        v9 = -1073741789;
        v10 = 0;
      }
      if ( v25 == 1 )
      {
        if ( v10 )
        {
          *(_OWORD *)(v7 + 4) = v30;
          memmove((void *)(v7 + 20), Src, Size);
          if ( v8 )
          {
            *v8 = v7 - (_DWORD)v8;
          }
          v8 = (_DWORD *)v7;
        }
        v18 = v14;
      }
      else
      {
        if ( v10 )
        {
          *(_OWORD *)(v7 + 16) = v30;
          memmove((void *)(v7 + 32), Src, Size);
          v24 = v5;
          *(_DWORD *)(v7 + 4) = ((v7 + Size + 35) & 0xFFFFFFFC) - v7;
        }
        else
        {
          v24 = 0LL;
        }
        HalpEfiStartRuntimeCode(8u);
        v17 = ((__int64 (__fastcall *)(_WORD *, __int128 *, __int64, __int64 *, __int64))HalEfiRuntimeServicesTable[3])(
                Src,
                &v30,
                v16,
                &v24,
                v15);
        _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFF7);
        if ( v17 )
        {
          if ( v17 != 0x8000000000000005uLL )
          {
            v21 = -1073741823;
            goto LABEL_39;
          }
          v5 = 0;
          v9 = -1073741789;
          v10 = 0;
        }
        else if ( v10 )
        {
          *(_DWORD *)(v7 + 8) = v24;
          v5 -= v24;
          if ( v8 )
          {
            *v8 = v7 - (_DWORD)v8;
          }
          v8 = (_DWORD *)v7;
        }
        v18 = v24 + v14;
      }
      v6 = v26;
      v7 += v18;
    }
  }
  if ( v12 != 0x800000000000000EuLL )
  {
    v9 = -1073741823;
  }
  v21 = v9;
LABEL_39:
  if ( v22 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v8 )
  {
    *v8 = 0;
  }
  *v29 = v7 - v4;
  return v21;
}
