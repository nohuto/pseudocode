/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1801459A4
 * Callers:
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180250D64 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180145A4C (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x180145DA4 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18022FFF4 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18023F328 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int v8; // ebx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 32);
  v8 = CShellProtectedRegLock::Init((CShellProtectedRegLock *)v10, a1, a3, a4);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
