/*
 * XREFs of FsRtlHeatInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpQueryValueKey
 */

__int64 __fastcall FsRtlHeatInit(unsigned int *a1, __int64 a2, const GUID *a3)
{
  PVOID v6; // rbx
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  int v9; // ecx
  _BYTE v11[4]; // [rsp+30h] [rbp-69h] BYREF
  ULONG v12; // [rsp+34h] [rbp-65h] BYREF
  PVOID P; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING v14; // [rsp+40h] [rbp-59h] BYREF
  UNICODE_STRING v15; // [rsp+50h] [rbp-49h] BYREF
  char v16; // [rsp+60h] [rbp-39h] BYREF

  *(_QWORD *)&v15.Length = 8519808LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)&v14.Length = 1048590LL;
  P = &v16;
  v11[0] = 0;
  v15.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\TieredStorage";
  v12 = 92;
  v14.Buffer = L"Enabled";
  if ( FsRtlpQueryValueKey(&v15, &v14, &v12, &P, v11) < 0 || (v6 = P, *(_DWORD *)((char *)P + *((unsigned int *)P + 2))) )
  {
    *(_DWORD *)&v14.Length = 2490404;
    v14.Buffer = L"MeasuredOperations";
    v8 = FsRtlpQueryValueKey(&v15, &v14, &v12, &P, v11);
    v6 = P;
    if ( v8 < 0 )
    {
      v9 = 7;
    }
    else
    {
      v9 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 7;
    }
    a1[1] |= v9;
    v7 = FsRtlpHeatRegisterVolume(a2, a3, a1);
  }
  else
  {
    v7 = -1073741823;
  }
  if ( v11[0] )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v7;
}
