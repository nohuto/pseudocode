/*
 * XREFs of DpiSetIntegratedEdidSizeForDisplayMuxTarget
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiSetIntegratedEdidSizeForDisplayMuxTarget(struct _DEVICE_OBJECT *a1, int a2, __int16 a3)
{
  unsigned int v3; // r9d
  _QWORD **v4; // r11
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  v3 = -1073741072;
  v4 = (_QWORD **)((char *)a1->DeviceExtension + 3600);
  v5 = *v4;
  while ( v5 != v4 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    if ( *((_DWORD *)v6 - 2) == a2 )
    {
      *((_WORD *)v6 + 30) = a3;
      return 0;
    }
  }
  return v3;
}
