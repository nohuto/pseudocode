/*
 * XREFs of PopSqmAddToStream
 * Callers:
 *     PopSqmBatteryUpdate
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     memset_0
 */

NTSTATUS __fastcall PopSqmAddToStream(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  unsigned int v6; // r9d
  __int64 v7; // rcx
  ULONGLONG v8; // rdx
  int v9; // edi
  int *v10; // r10
  __int64 v11; // rcx
  const wchar_t *v12; // rax
  const wchar_t *v13; // r10
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rdx
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  int *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  int *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  _BYTE v27[432]; // [rsp+A0h] [rbp-60h] BYREF

  v18 = 11131;
  v19 = 4;
  result = (unsigned int)memset_0(v27, 0, sizeof(v27));
  v17 = 11;
  if ( PopDiagHandleRegistered && a4 )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v17;
    v6 = 0;
    v22 = 16LL;
    v21 = qword_140023078;
    v23 = &v18;
    v25 = &v19;
    v24 = 4LL;
    v26 = 4LL;
    do
    {
      v7 = 2LL * (3 * v6 + 4);
      v8 = a4 + 16LL * v6;
      v9 = *(_DWORD *)v8;
      v10 = (int *)(v8 + 8);
      *(&UserData.Ptr + v7) = v8;
      *((_QWORD *)&UserData.Size + v7) = 4LL;
      if ( v9 != 1 )
      {
        v10 = &dword_140023074;
      }
      v11 = 2LL * (3 * v6 + 5);
      *(&UserData.Ptr + v11) = (ULONGLONG)v10;
      *((_QWORD *)&UserData.Size + v11) = 4LL;
      if ( v9 == 2 )
      {
        v13 = *(const wchar_t **)(a4 + 16LL * v6 + 8);
        v12 = *(const wchar_t **)(v8 + 8);
      }
      else
      {
        v12 = L"0";
        v13 = L"0";
      }
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v12[v14] );
      v15 = v6 + 2;
      ++v6;
      v16 = 6LL * v15;
      *(&UserData.Ptr + v16) = (ULONGLONG)v13;
      *(&UserData.Size + 2 * v16) = 2 * v14 + 2;
      *(&UserData.Reserved + 2 * v16) = 0;
    }
    while ( v6 < 4 );
    return EtwWriteEx(PopDiagHandle, &PopSqm_Add_StreamRow, 0LL, 0, 0LL, 0LL, 0x1Fu, &UserData);
  }
  return result;
}
