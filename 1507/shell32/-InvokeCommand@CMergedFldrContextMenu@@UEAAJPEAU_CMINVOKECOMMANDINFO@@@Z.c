/*
 * XREFs of ?InvokeCommand@CMergedFldrContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802C2CF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall CMergedFldrContextMenu::InvokeCommand(CMergedFldrContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  size_t cbSize; // r8
  __int64 result; // rax
  __int64 v6; // r9
  const char *v7; // rax
  const char *v8; // rdx
  __int64 v9; // r8
  unsigned int v10[4]; // [rsp+30h] [rbp-98h] BYREF
  int v11; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-84h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]

  memset_0(&v12, 0, 0x64uLL);
  cbSize = 104LL;
  if ( a2->cbSize <= 0x68 )
    cbSize = a2->cbSize;
  memcpy_0(&v11, a2, cbSize);
  v11 = 104;
  result = SHMapICIVerbToCmdID(&v11, &off_1806923E0, v10);
  if ( (int)result >= 0 )
  {
    v6 = v12;
    LODWORD(v6) = v12 & 0xFFFFBFFF;
    if ( !v10[0] )
      return 2147942487LL;
    if ( v10[0] > 4 )
    {
      switch ( v10[0] )
      {
        case 5u:
          v7 = "delete";
          return SHInvokeCommandOnContextMenu(v13, 0LL, *((_QWORD *)this + 4), v6, v7);
        case 6u:
          v7 = "rename";
          return SHInvokeCommandOnContextMenu(v13, 0LL, *((_QWORD *)this + 4), v6, v7);
        case 7u:
          v7 = "properties";
          return SHInvokeCommandOnContextMenu(v13, 0LL, *((_QWORD *)this + 4), v6, v7);
      }
      return 2147942487LL;
    }
    v8 = "open";
    if ( ((v10[0] - 2) & 0xFFFFFFFD) == 0 )
      v8 = "explore";
    if ( v10[0] - 1 <= 1 )
      v9 = *((_QWORD *)this + 4);
    else
      v9 = *((_QWORD *)this + 3);
    return SHInvokeCommandOnContextMenu(v13, 0LL, v9, v6, v8);
  }
  return result;
}
