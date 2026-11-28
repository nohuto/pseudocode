/*
 * XREFs of GetSortColumnsFromPropertyDescriptionList @ 0x1804F2174
 * Callers:
 *     ?GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x180205520 (-GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall GetSortColumnsFromPropertyDescriptionList(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebp
  char *v5; // rdi
  int v8; // esi
  __int64 v9; // r15
  unsigned int i; // r14d
  __int64 v11; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h]
  char v14; // [rsp+80h] [rbp+8h] BYREF
  char *v15; // [rsp+88h] [rbp+10h]
  unsigned int v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v15 = a2;
  v4 = a3;
  v5 = a2;
  memset_0(a2, 0, 24LL * a3);
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v16);
  if ( v8 >= 0 )
  {
    if ( v16 )
    {
      if ( v16 < v4 )
        v4 = v16;
      v9 = 0LL;
      for ( i = 0; i < v4; ++i )
      {
        if ( v8 < 0 )
          break;
        *(_QWORD *)SecuritySet = &v5[24 * v9];
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
               a1,
               i,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v17);
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v17 + 24LL))(v17, *(BOOL **)SecuritySet);
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 72LL))(v17, &v14);
          v11 = v17;
          v9 = (unsigned int)(v9 + 1);
          *(_DWORD *)(*(_QWORD *)SecuritySet + 20LL) = (v14 & 0x10) != 0 ? -1 : 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v5 = v15;
        }
      }
      *a4 = v9;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
