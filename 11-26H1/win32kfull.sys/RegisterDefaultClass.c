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
  __int64 v5; // r8
  unsigned int i; // edi
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  const wchar_t *v15; // rdx
  __int64 v16; // rdx
  __int64 result; // rax
  _BYTE v18[4]; // [rsp+20h] [rbp-60h] BYREF
  int v19; // [rsp+24h] [rbp-5Ch]
  __int64 v20; // [rsp+28h] [rbp-58h]
  int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  void *v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h]
  __int64 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  int v31; // [rsp+78h] [rbp-8h]
  int v32; // [rsp+7Ch] [rbp-4h]
  USHORT IntegerAtom; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v34; // [rsp+C8h] [rbp+48h]
  signed __int32 v35; // [rsp+D0h] [rbp+50h]

  memset_0(v18, 0, 0x60uLL);
  v2 = PtiCurrent();
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 4;
  v35 = v3;
  v4 = 1;
  if ( ((unsigned __int64)Str1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    IntegerAtom = 0;
    v5 = RtlGetIntegerAtom(Str1, &IntegerAtom);
    v3 = v35;
  }
  else
  {
    v5 = 1LL;
    IntegerAtom = (unsigned __int16)Str1;
  }
  v34 = v5;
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
    v5 = v34;
    v3 = v35;
  }
  v4 = 0;
  if ( (_DWORD)v5 )
  {
    UserSessionState = W32GetUserSessionState(i, v7, v5, 0LL);
    if ( IntegerAtom == *(_WORD *)(*(_QWORD *)(UserSessionState + 21040)
                                 + 2LL * (((unsigned int)gDefaultServerClasses[12 * i] >> 3) & 0x1F)
                                 + 868) )
    {
      goto LABEL_11;
    }
    goto LABEL_16;
  }
  v15 = *(const wchar_t **)&gDefaultServerClasses[12 * i + 10];
  if ( ((unsigned __int64)v15 & 0xFFFFFFFFFFFF0000uLL) == 0 || _wcsicmp(Str1, v15) )
  {
    goto LABEL_16;
  }
LABEL_11:
  v21 = 0;
  v19 = gDefaultServerClasses[12 * i + 2];
  v20 = *(_QWORD *)&gDefaultServerClasses[12 * i + 4];
  v31 = gDefaultServerClasses[12 * i + 6];
  v11 = gDefaultServerClasses[12 * i];
  v23 = hModuleWin;
  v24 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  v22 = 0;
  v32 = 1;
  if ( (v11 & 2) != 0 && *(_QWORD *)(W32GetUserSessionState(hModuleWin, v9, v10, 0LL) + 23048) )
  {
    v25 = **(_QWORD **)(W32GetUserSessionState(v13, v12, v14, 0LL) + 23048);
  }
  else
  {
    v25 = 0LL;
  }
  v16 = LOWORD(gDefaultServerClasses[12 * i + 1]);
  v26 = *(_QWORD *)&gDefaultServerClasses[12 * i + 8];
  v28 = *(_QWORD *)&gDefaultServerClasses[12 * i + 10];
  v30 = v28;
  result = InternalRegisterClassEx((__int64)v18, v16, HIWORD(gDefaultServerClasses[12 * i + 1]) | 0x41u, 0LL);
  if ( result )
  {
    *(_DWORD *)(*((_QWORD *)v2 + 57) + 832LL) |= 1 << i;
    return 1LL;
  }
  return result;
}
