/*
 * XREFs of PiDevCfgQueryResolveValue
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgVerifyDeviceAllowed
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PiDevCfgParseVariableName
 *     PiDevCfgResolveVariable
 */

__int64 __fastcall PiDevCfgQueryResolveValue(__int64 a1, void *a2, const WCHAR *a3, _QWORD *a4)
{
  NTSTATUS RegistryValue; // eax
  _DWORD *v7; // rbx
  int v8; // edi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  UNICODE_STRING *v11; // r14
  _DWORD *Pool2; // rax
  _DWORD *v13; // rsi
  int v15; // [rsp+20h] [rbp-30h] BYREF
  PVOID P; // [rsp+28h] [rbp-28h] BYREF
  UNICODE_STRING *v17; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v18; // [rsp+38h] [rbp-18h] BYREF

  P = 0LL;
  v15 = 0;
  v17 = 0LL;
  v18 = 0LL;
  RegistryValue = IopGetRegistryValue(a2, a3, 0, &P);
  v7 = P;
  v8 = RegistryValue;
  if ( RegistryValue >= 0 )
  {
    *((_WORD *)P + 3) = 0;
    if ( *(_QWORD *)(a1 + 16)
      && (unsigned int)(v7[1] - 1) <= 1
      && (v9 = (unsigned int)v7[3], (unsigned int)v9 >= 2)
      && (v10 = (unsigned int)v7[2], !*(_WORD *)((char *)v7 + 2 * (v9 >> 1) + v10 - 2))
      && PiDevCfgParseVariableName((_DWORD *)((char *)v7 + v10), &v18, &v15) )
    {
      v8 = PiDevCfgResolveVariable(a1, v18.Buffer, &v17);
      if ( v8 >= 0 )
      {
        v11 = v17;
        Pool2 = ExAllocatePool2(
                  POOL_FLAG_PAGED,
                  (unsigned int)(*(_DWORD *)(&v17[2].MaximumLength + 1) + 26 + v7[4]),
                  'cdpP');
        v13 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = *v7;
          Pool2[4] = v7[4];
          Pool2[1] = *(_DWORD *)&v11[2].Length;
          Pool2[3] = *(_DWORD *)(&v11[2].MaximumLength + 1);
          Pool2[2] = v7[4] + 22;
          memmove(Pool2 + 5, v7 + 5, (unsigned int)v7[4]);
          *((_WORD *)v7 + ((unsigned __int64)(unsigned int)v7[4] >> 1) + 10) = 0;
          memmove((char *)v13 + (unsigned int)v13[2], v11[2].Buffer, *(unsigned int *)(&v11[2].MaximumLength + 1));
          *a4 = v13;
        }
        else
        {
          v8 = -1073741670;
        }
      }
    }
    else
    {
      *a4 = v7;
      v7 = 0LL;
    }
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v8;
}
