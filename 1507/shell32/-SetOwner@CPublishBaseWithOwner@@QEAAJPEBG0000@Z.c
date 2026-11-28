/*
 * XREFs of ?SetOwner@CPublishBaseWithOwner@@QEAAJPEBG0000@Z @ 0x18045CFC8
 * Callers:
 *     ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z @ 0x18045D0F0 (-SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishBaseWithOwner::SetOwner(
        CPublishBaseWithOwner *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int16 v14; // [rsp+20h] [rbp-20h] BYREF
  __int128 v15; // [rsp+22h] [rbp-1Eh]
  int v16; // [rsp+32h] [rbp-Eh]
  __int16 v17; // [rsp+36h] [rbp-Ah]

  result = 0LL;
  if ( !a2 )
    goto LABEL_3;
  v8 = (__int64 *)*((_QWORD *)this + 3);
  v15 = 0uLL;
  v16 = 0;
  v17 = 0;
  v9 = *v8;
  v14 = 31;
  *(_QWORD *)((char *)&v15 + 6) = a2;
  result = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v9 + 32))(v8, L"un", &v14);
  if ( (int)result >= 0 )
  {
LABEL_3:
    if ( a3 )
    {
      v10 = (__int64 *)*((_QWORD *)this + 3);
      v15 = 0uLL;
      v16 = 0;
      v17 = 0;
      v11 = *v10;
      v14 = 31;
      *(_QWORD *)((char *)&v15 + 6) = a3;
      result = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v11 + 32))(v10, L"a", &v14);
    }
    if ( (int)result >= 0 )
    {
      if ( a4 )
      {
        v12 = (__int64 *)*((_QWORD *)this + 3);
        v15 = 0uLL;
        v16 = 0;
        v17 = 0;
        v13 = *v12;
        v14 = 31;
        *(_QWORD *)((char *)&v15 + 6) = a4;
        return (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v13 + 32))(v12, L"s", &v14);
      }
    }
  }
  return result;
}
