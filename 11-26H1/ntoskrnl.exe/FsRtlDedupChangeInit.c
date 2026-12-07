/*
 * XREFs of FsRtlDedupChangeInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     FsRtlpDedupChangeQueryValueKey
 *     FsRtlpDedupChangeRegisterVolume
 */

__int64 __fastcall FsRtlDedupChangeInit(unsigned int *a1, __int64 a2, __int128 *a3, char a4, const GUID *a5)
{
  NTSTATUS v9; // eax
  PVOID v10; // rdi
  unsigned int v11; // ebx
  _BYTE v13[4]; // [rsp+30h] [rbp-81h] BYREF
  ULONG v14; // [rsp+34h] [rbp-7Dh] BYREF
  PVOID P; // [rsp+38h] [rbp-79h] BYREF
  UNICODE_STRING v16; // [rsp+40h] [rbp-71h] BYREF
  UNICODE_STRING v17; // [rsp+50h] [rbp-61h] BYREF
  char v18; // [rsp+60h] [rbp-51h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)&v17.Length = 8257660LL;
  P = &v18;
  *(_QWORD *)&v16.Length = 1048590LL;
  v17.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DedupChange";
  v13[0] = 0;
  v16.Buffer = L"Enabled";
  v14 = 92;
  v9 = FsRtlpDedupChangeQueryValueKey(&v17, &v16, &v14, &P, v13);
  v10 = P;
  if ( v9 < 0 || *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v11 = FsRtlpDedupChangeRegisterVolume(a2, a3, a4, a5, a1);
  }
  else
  {
    v11 = -1073741823;
  }
  if ( v13[0] )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v11;
}
