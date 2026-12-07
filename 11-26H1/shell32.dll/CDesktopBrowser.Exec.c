/*
 * XREFs of ?Exec@CDesktopBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::Exec(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  __int64 v7; // rax

  if ( !a2 )
  {
    return 2147746048LL;
  }
  v7 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v7 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( v7 || a3 != 25 || a5->vt != 3 || a5->lVal != 2 )
  {
    return 2147746048LL;
  }
  a6->vt = 3;
  a6->lVal = *((_BYTE *)this + 229) == 0;
  return 0LL;
}
