/*
 * XREFs of ?PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140025C44
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000B294 (-PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmIoctlDsm(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r13
  unsigned int v5; // r10d
  _DWORD *v6; // r9
  unsigned int v7; // ebx
  int v8; // r11d
  unsigned int *v9; // rsi
  unsigned int v10; // ebx
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  bool v18; // zf
  unsigned int v19; // edx
  bool v20; // cf

  v2 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x1C )
  {
    v10 = -1073741820;
    goto LABEL_5;
  }
  v6 = (_DWORD *)*((_QWORD *)a2 + 3);
  v7 = 0;
  v8 = v6[4];
  v9 = v6 + 3;
  if ( !v8 )
    goto LABEL_17;
  v7 = v8 + *v9;
  if ( v7 >= *v9 )
  {
    if ( *v9 < 0x1C || v7 > v5 )
      goto LABEL_19;
LABEL_17:
    v14 = v6[6];
    v13 = 0;
    if ( !v14 )
      goto LABEL_21;
    if ( (v6[2] & 1) == 0 )
    {
      v12 = v6[5];
      v13 = v14 + v12;
      if ( v14 + v12 < v12 )
        goto LABEL_4;
      if ( v12 && (v14 & 0xF) == 0 && v12 >= 0x1C && v13 <= v5 && (((_BYTE)v6 + (_BYTE)v12) & 7) == 0 )
      {
LABEL_21:
        if ( v8 && v14 )
        {
          v15 = v6[5];
          v16 = v6[3];
          if ( v16 >= v15 )
          {
            if ( v13 > v16 )
              goto LABEL_19;
          }
          else if ( v7 > v15 )
          {
            goto LABEL_19;
          }
        }
        if ( v6[1] != -2147483620 )
          return (unsigned int)PmIoctlRedirect(a1, a2);
        if ( *v6 != 28 || v8 || *v9 )
          goto LABEL_19;
        v17 = v6[5];
        if ( (v6[2] & 1) != 0 )
        {
          if ( v17 )
            goto LABEL_19;
          v18 = v14 == 0;
        }
        else
        {
          if ( v17 < 0x1C || v17 > v5 || (v17 & 7) != 0 || v14 < 0x10 || v14 > v5 - v17 || (v14 & 0xF) != 0 )
            goto LABEL_19;
          v18 = v14 == 16;
        }
        if ( v18 )
        {
          v19 = *v9;
          v20 = v17 < *v9;
          if ( v17 > *v9 )
          {
            if ( v19 > v17 )
              goto LABEL_19;
            v20 = 0;
          }
          if ( !v20 || v17 + v14 <= v19 )
          {
            if ( *(_DWORD *)(v2 + 8) >= 0x38u )
              v10 = PmIoctlDsmConversionQuery(a1, a2);
            else
              v10 = -1073741789;
            goto LABEL_5;
          }
        }
      }
    }
LABEL_19:
    v10 = -1073741811;
    goto LABEL_5;
  }
LABEL_4:
  v10 = -1073741675;
LABEL_5:
  *((_DWORD *)a2 + 12) = v10;
  IofCompleteRequest(a2, 0);
  return v10;
}
