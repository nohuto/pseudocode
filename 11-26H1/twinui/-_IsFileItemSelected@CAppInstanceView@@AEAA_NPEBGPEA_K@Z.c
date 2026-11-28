/*
 * XREFs of ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180297E48
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18029696C (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18029887C (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CAppInstanceView::_IsFileItemSelected(CAppInstanceView *this, const WCHAR *a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  __int64 i; // rsi

  if ( a3 )
    *a3 = 0LL;
  v6 = *((_QWORD *)this + 25);
  v7 = 0LL;
  for ( i = 0LL; ; i += 32LL )
  {
    if ( v7 >= v6 )
      return 0;
    if ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(*((_QWORD *)this + 24) + i), -1, 1) == 2 )
      break;
    ++v7;
  }
  if ( a3 )
    *a3 = v7;
  return 1;
}
