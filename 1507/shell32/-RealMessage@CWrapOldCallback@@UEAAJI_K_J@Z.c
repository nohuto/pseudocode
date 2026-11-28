/*
 * XREFs of ?RealMessage@CWrapOldCallback@@UEAAJI_K_J@Z @ 0x180289CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CWrapOldCallback::RealMessage(CWrapOldCallback *this, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 *v4; // rsi
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v8; // [rsp+38h] [rbp-40h]
  char *v9; // [rsp+40h] [rbp-38h]

  v4 = a4;
  switch ( a2 )
  {
    case 8u:
      v7 = *a4;
      v9 = (char *)this + 112;
      v8 = (__int64 *)a4[1];
      goto LABEL_14;
    case 0xCu:
      goto LABEL_9;
    case 0xFu:
      v8 = a4;
      v9 = (char *)this + 112;
LABEL_14:
      v4 = &v7;
      return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64 *, __int64, __int64 *, char *))this
              + 10))(
               *((_QWORD *)this + 11),
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 7),
               a2,
               a3,
               v4,
               v7,
               v8,
               v9);
  }
  if ( a2 <= 0x10 )
    return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64 *, __int64, __int64 *, char *))this
            + 10))(
             *((_QWORD *)this + 11),
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 7),
             a2,
             a3,
             v4,
             v7,
             v8,
             v9);
  if ( a2 <= 0x12 )
  {
LABEL_9:
    v4 = (__int64 *)*((_QWORD *)this + 14);
    return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64 *, __int64, __int64 *, char *))this
            + 10))(
             *((_QWORD *)this + 11),
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 7),
             a2,
             a3,
             v4,
             v7,
             v8,
             v9);
  }
  if ( a2 == 27 )
  {
    v5 = *((_DWORD *)this + 26);
    if ( v5 )
      *(_DWORD *)a4 = v5;
  }
  else if ( a2 == 31 || a2 == 35 )
  {
    goto LABEL_9;
  }
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64 *, __int64, __int64 *, char *))this
          + 10))(
           *((_QWORD *)this + 11),
           *((_QWORD *)this + 12),
           *((_QWORD *)this + 7),
           a2,
           a3,
           v4,
           v7,
           v8,
           v9);
}
