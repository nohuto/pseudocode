/*
 * XREFs of ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18043D19C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043C05C (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::_HideMCComplete(CMVPEditControl *this)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  *((_DWORD *)this + 116) = 0;
  CoTaskMemFree(*((LPVOID *)this + 57));
  v2 = (void *)*((_QWORD *)this + 81);
  *((_QWORD *)this + 57) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 80);
  *((_QWORD *)this + 81) = 0LL;
  CoTaskMemFree(v3);
  *((_BYTE *)this + 696) &= ~0x40u;
  result = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  return result;
}
