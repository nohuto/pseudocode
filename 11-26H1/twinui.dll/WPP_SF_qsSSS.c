/*
 * XREFs of WPP_SF_qsSSS
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qsSSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // r8
  __int64 v4; // rdx
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rbx
  const wchar_t *v9; // r9
  __int64 v10; // rax
  __int64 v11; // r11
  const wchar_t *v12; // rcx
  bool v13; // zf
  __int64 v14; // rax
  const char *v15; // rax
  __int64 v16; // rdx
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  const char *v20; // [rsp+B0h] [rbp+28h]
  const wchar_t *v21; // [rsp+B8h] [rbp+30h]
  const wchar_t *v22; // [rsp+C0h] [rbp+38h]
  const wchar_t *v23; // [rsp+C8h] [rbp+40h]
  va_list va1; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const char *);
  v21 = va_arg(va1, const wchar_t *);
  v22 = va_arg(va1, const wchar_t *);
  v23 = va_arg(va1, const wchar_t *);
  v3 = v23;
  v4 = -1LL;
  v6 = 10LL;
  if ( v23 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v23[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  v9 = v22;
  if ( !v23 )
  {
    v3 = L"NULL";
  }
  if ( v22 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v22[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  v12 = v21;
  if ( !v22 )
  {
    v9 = L"NULL";
  }
  v13 = v21 == 0LL;
  if ( v21 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v21[v14] );
    v6 = 2 * v14 + 2;
    v13 = v21 == 0LL;
  }
  v15 = v20;
  if ( v13 )
  {
    v12 = L"NULL";
  }
  if ( v20 )
  {
    do
    {
      ++v4;
    }
    while ( v20[v4] );
    v16 = v4 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v20 )
  {
    v15 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
           14LL,
           (__int64)va,
           8LL,
           v15,
           v16,
           v12,
           v6,
           v9,
           v11,
           v3,
           v8,
           0LL);
}
