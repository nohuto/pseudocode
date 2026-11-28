/*
 * XREFs of ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180306AF4
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801DFC60 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x18030D0A0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

__int64 __fastcall _CreateCommandObject(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  struct _GUID *v3; // rdx
  unsigned int v4; // r9d
  GUID **v5; // r11
  int v6; // r9d
  __int64 v7; // r10

  v3 = a1;
  *a3 = 0LL;
  v4 = 0;
  v5 = &off_180721B28;
  while ( v4 < 3 )
  {
    if ( _(&v5[2 * v4]->Data1, v3) )
      return ((__int64 (__fastcall *)(_QWORD, GUID *))v5[v7 + 1])(0LL, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c);
    v4 = v6 + 1;
  }
  return 2147500037LL;
}
