/*
 * XREFs of ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x180202E78
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18006D50C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z @ 0x180202BE0 (-WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z.c)
 * Callees:
 *     ?_MapHINSTToWin32Err@CShellExecute@@AEAAKPEAUHINSTANCE__@@@Z @ 0x180202E24 (-_MapHINSTToWin32Err@CShellExecute@@AEAAKPEAUHINSTANCE__@@@Z.c)
 */

_BOOL8 __fastcall CShellExecute::_ReportHinst(CShellExecute *this, HINSTANCE a2)
{
  int v2; // eax
  __int64 v3; // r10

  if ( (unsigned __int64)a2 - 1 > 0x1F )
  {
    *((_QWORD *)this + 19) = a2;
    return 0LL;
  }
  else
  {
    v2 = CShellExecute::_MapHINSTToWin32Err(this, a2);
    *(_DWORD *)(v3 + 160) = v2;
    *(_DWORD *)(v3 + 200) = v2 != 0;
    return v2 != 0;
  }
}
