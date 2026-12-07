/*
 * XREFs of ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 *     memcpy_0
 *     memset_0
 *     StringCopyWorkerW
 */

char __fastcall NewMenuExtIterator::Current(STRSAFE_PCNZWCH **this, wchar_t *a2, HKEY *a3)
{
  char v6; // di
  char CurrentSource; // al
  size_t *v8; // r8
  HRESULT v9; // eax
  struct NewMenuEntry *v11; // rax
  size_t v12; // [rsp+20h] [rbp-E08h]
  _BYTE Src[3576]; // [rsp+30h] [rbp-DF8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E28h] [rbp+0h]
  bool v15; // [rsp+E38h] [rbp+10h] BYREF

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  v6 = 0;
  *a3 = 0LL;
  v15 = 0;
  if ( !NewMenuExtIterator::IsDone((NewMenuExtIterator *)this) )
  {
    CurrentSource = NewMenuExtIterator::GetCurrentSource((NewMenuExtIterator *)this);
    if ( (CurrentSource & 2) != 0 )
    {
      v11 = CCoSimpleArrayIterator::Current((CCoSimpleArrayIterator *)*this);
      GetShellNewInfoFromStateRepository(v11, a2, &v15);
      return v15;
    }
    else if ( (CurrentSource & 1) != 0
           && !StrChrW(*this[1], 0x5Cu)
           && (unsigned int)_HasShellNew(*this[1], 0, a3, (struct NEWOBJECTINFO *)a2) )
    {
      v9 = StringCopyWorkerW(a2 + 1508, 0xFFuLL, v8, *this[1], v12);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          984LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v9);
      }
      else
      {
        return 1;
      }
    }
  }
  return v6;
}
