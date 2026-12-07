/*
 * XREFs of ??0DISPLAY_MUX_SWITCH_OPERATION@@QEAA@PEBU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@PEBU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 * Callers:
 *     ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 * Callees:
 *     <none>
 */

DISPLAY_MUX_SWITCH_OPERATION *__fastcall DISPLAY_MUX_SWITCH_OPERATION::DISPLAY_MUX_SWITCH_OPERATION(
        DISPLAY_MUX_SWITCH_OPERATION *this,
        const struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *a2,
        const struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *a3)
{
  int v3; // eax
  __int64 v4; // xmm0_8
  DISPLAY_MUX_SWITCH_OPERATION *result; // rax

  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)((char *)this + 20) = 0LL;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  v3 = *((_DWORD *)a3 + 2);
  *(_OWORD *)((char *)this + 36) = *(_OWORD *)((char *)a2 + 24);
  v4 = *(_QWORD *)a3;
  *(_OWORD *)((char *)this + 52) = *(_OWORD *)((char *)a2 + 40);
  *(_QWORD *)((char *)this + 68) = v4;
  *((_DWORD *)this + 19) = v3;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *(_OWORD *)((char *)this + 92) = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)this + 108) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)this + 124) = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)this + 140) = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)this + 156) = *(_OWORD *)((char *)a2 + 88);
  *(_OWORD *)((char *)this + 172) = *(_OWORD *)((char *)a2 + 104);
  *(_OWORD *)((char *)this + 188) = *(_OWORD *)((char *)a2 + 120);
  *(_OWORD *)((char *)this + 204) = *(_OWORD *)((char *)a2 + 136);
  *(_OWORD *)((char *)this + 220) = *(_OWORD *)((char *)a2 + 152);
  *(_OWORD *)((char *)this + 236) = *(_OWORD *)((char *)a2 + 168);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)((char *)a2 + 184);
  *(_OWORD *)((char *)this + 268) = *(_OWORD *)((char *)a2 + 200);
  *(_OWORD *)((char *)this + 284) = *(_OWORD *)((char *)a2 + 216);
  *(_QWORD *)((char *)this + 300) = *((_QWORD *)a2 + 29);
  *((_QWORD *)this + 10) = *(_QWORD *)a2;
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 2);
  result = this;
  *((_DWORD *)this + 37) = 1;
  return result;
}
