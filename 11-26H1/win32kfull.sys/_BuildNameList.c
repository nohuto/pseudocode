/*
 * XREFs of _BuildNameList
 * Callers:
 *     NtUserBuildNameList
 * Callees:
 *     ??$WriteMember@KUtagNAMELIST@@U1@@?$UserModePointer@UtagNAMELIST@@@@QEAAXPEQtagNAMELIST@@KAEBK@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall BuildNameList(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _WORD *v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned int v13; // r12d
  __int64 v14; // r14
  unsigned int v15; // r13d
  PGENERIC_MAPPING v16; // rcx
  __int64 v17; // r15
  char v18; // dl
  __int64 v19; // r8
  int v20; // eax
  __int64 NameInfo; // rax
  __int64 v22; // r13
  int v23; // eax
  size_t v24; // r8
  char v26; // [rsp+20h] [rbp-88h]
  int v27; // [rsp+24h] [rbp-84h]
  PGENERIC_MAPPING v28; // [rsp+28h] [rbp-80h]
  _DWORD *v29; // [rsp+48h] [rbp-60h] BYREF
  _DWORD *v30; // [rsp+50h] [rbp-58h]
  _WORD *v31; // [rsp+58h] [rbp-50h]
  _DWORD *v32; // [rsp+B8h] [rbp+10h] BYREF
  _DWORD *v33; // [rsp+C8h] [rbp+20h]

  v33 = a4;
  v32 = a2;
  v4 = a3;
  v26 = 1;
  RtlWriteULongToUser(a2 + 1, 0);
  v11 = a2 + 2;
  v29 = a2 + 2;
  v12 = (unsigned __int64)a2 + v4 - 2;
  v13 = 0;
  if ( a1 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    v15 = 64;
    v27 = 64;
    v28 = DesktopMapping;
    v17 = 32LL;
    v23 = IsCurrentProcessDwm(v8, v7, v9, v10);
    v16 = DesktopMapping;
    if ( v23 )
    {
      v18 = 0;
      v26 = 0;
      goto LABEL_4;
    }
  }
  else
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 64648);
    v15 = 256;
    v27 = 256;
    v16 = (PGENERIC_MAPPING)WinStaMapping;
    v28 = (PGENERIC_MAPPING)WinStaMapping;
    v17 = 8LL;
  }
  v18 = 1;
LABEL_4:
  v19 = 0LL;
  *v33 = 0;
  while ( v14 )
  {
    LOBYTE(v19) = v18;
    v20 = AccessCheckObject(v14, v15, v19, (__int64)v16);
    v19 = 0LL;
    if ( v20 )
    {
      NameInfo = ObQueryNameInfo(v14);
      v22 = NameInfo;
      v19 = 0LL;
      if ( NameInfo )
      {
        if ( (unsigned __int64)v11 + *(unsigned __int16 *)(NameInfo + 8) + 2 >= v12 )
        {
          *v33 += (_DWORD)v11 - (_DWORD)a2;
          v11 = a2 + 2;
          v30 = a2 + 2;
          v13 = -1073741789;
        }
        LODWORD(v29) = RtlReadULongFromUser(a2 + 1) + 1;
        UserModePointer<tagNAMELIST>::WriteMember<unsigned long,tagNAMELIST,tagNAMELIST>(&v32, 4, (int *)&v29);
        v24 = *(unsigned __int16 *)(v22 + 8);
        if ( (unsigned __int64)v11 + v24 + 2 <= v12 )
        {
          RtlCopyToUser(v11, *(volatile void **)(v22 + 16), v24);
          v31 = (_WORD *)((char *)v11 + *(unsigned __int16 *)(v22 + 8));
          v11 = v31 + 1;
          RtlWriteUShortToUser(v31, 0);
        }
        v19 = 0LL;
        v15 = v27;
      }
      else
      {
        v15 = v27;
      }
    }
    v14 = *(_QWORD *)(v17 + v14);
    v16 = v28;
    v18 = v26;
  }
  v31 = v11;
  RtlWriteUShortToUser(v11, 0);
  v30 = a2;
  RtlWriteULongToUser(a2, (_DWORD)v11 + 2 - (_DWORD)a2);
  *v33 += (_DWORD)v11 + 2 - (_DWORD)a2;
  return v13;
}
