/*
 * XREFs of RegisterDefaultClass
 * Callers:
 *     NtUserGetClassInfoEx
 *     NtUserRegisterClassExWOW
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     InternalRegisterClassEx
 *     memset_0
 */

__int64 __fastcall RegisterDefaultClass(wchar_t *Str1)
{
  struct tagTHREADINFO *v2; // r15
  signed __int32 v3; // eax
  int v4; // r12d
  int v5; // r8d
  unsigned int i; // edi
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  __int64 v14; // rdx
  __int64 result; // rax
  _BYTE v16[4]; // [rsp+20h] [rbp-60h] BYREF
  int v17; // [rsp+24h] [rbp-5Ch]
  __int64 v18; // [rsp+28h] [rbp-58h]
  int v19; // [rsp+30h] [rbp-50h]
  int v20; // [rsp+34h] [rbp-4Ch]
  void *v21; // [rsp+38h] [rbp-48h]
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]
  __int64 v28; // [rsp+70h] [rbp-10h]
  int v29; // [rsp+78h] [rbp-8h]
  int v30; // [rsp+7Ch] [rbp-4h]
  USHORT IntegerAtom; // [rsp+C0h] [rbp+40h] BYREF
  int v32; // [rsp+C8h] [rbp+48h]
  signed __int32 v33; // [rsp+D0h] [rbp+50h]

  memset_0(v16, 0, 0x60uLL);
  v2 = PtiCurrent();
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 4;
  v33 = v3;
  v4 = 1;
  if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    IntegerAtom = 0;
    v5 = RtlGetIntegerAtom(Str1, &IntegerAtom);
    v3 = v33;
  }
  else
  {
    v5 = 1;
    IntegerAtom = (unsigned __int16)Str1;
  }
  v32 = v5;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      if ( v4 )
      {
        *(_DWORD *)(*((_QWORD *)v2 + 57) + 12LL) |= 0x2000u;
      }
      return 1LL;
    }
    if ( !v3 || (gDefaultServerClasses[12 * i] & 1) != 0 )
    {
      v7 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v2 + 57) + 832LL) >> i);
      if ( (v7 & 1) == 0 )
      {
        break;
      }
    }
LABEL_16:
    v5 = v32;
    v3 = v33;
  }
  v4 = 0;
  if ( v5 )
  {
    UserSessionState = W32GetUserSessionState(i, v7);
    if ( IntegerAtom == *(_WORD *)(*(_QWORD *)(UserSessionState + 21040)
                                 + 2LL * (((unsigned int)gDefaultServerClasses[12 * i] >> 3) & 0x1F)
                                 + 868) )
    {
      goto LABEL_11;
    }
    goto LABEL_16;
  }
  v13 = *(const wchar_t **)&gDefaultServerClasses[12 * i + 10];
  if ( ((unsigned __int64)v13 & 0xFFFFFFFFFFFF0000uLL) == 0 || _wcsicmp(Str1, v13) )
  {
    goto LABEL_16;
  }
LABEL_11:
  v19 = 0;
  v17 = gDefaultServerClasses[12 * i + 2];
  v18 = *(_QWORD *)&gDefaultServerClasses[12 * i + 4];
  v29 = gDefaultServerClasses[12 * i + 6];
  v10 = gDefaultServerClasses[12 * i];
  v21 = hModuleWin;
  v22 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  v20 = 0;
  v30 = 1;
  if ( (v10 & 2) != 0 && *(_QWORD *)(W32GetUserSessionState(hModuleWin, v9) + 23048) )
  {
    v23 = **(_QWORD **)(W32GetUserSessionState(v12, v11) + 23048);
  }
  else
  {
    v23 = 0LL;
  }
  v14 = LOWORD(gDefaultServerClasses[12 * i + 1]);
  v24 = *(_QWORD *)&gDefaultServerClasses[12 * i + 8];
  v26 = *(_QWORD *)&gDefaultServerClasses[12 * i + 10];
  v28 = v26;
  result = InternalRegisterClassEx((__int64)v16, v14, HIWORD(gDefaultServerClasses[12 * i + 1]) | 0x41u, 0LL);
  if ( result )
  {
    *(_DWORD *)(*((_QWORD *)v2 + 57) + 832LL) |= 1 << i;
    return 1LL;
  }
  return result;
}
