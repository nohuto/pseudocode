/*
 * XREFs of ?PmIoctlDsmQuerySectorWrite@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001E680
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmIoctlDsmQuerySectorWrite(struct _IRP *a1, unsigned __int8 *a2, __int64 *a3, unsigned __int64 *a4)
{
  __int64 v4; // rdi
  unsigned int v8; // r11d
  __int64 result; // rax
  int *v10; // rcx
  unsigned int v11; // r10d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r11
  __int64 v20; // rax
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v4 = *((_QWORD *)a1 + 23);
  v21 = 0LL;
  v8 = *(_DWORD *)(v4 + 16);
  if ( v8 < 0x1C )
    return 3221225485LL;
  v10 = (int *)*((_QWORD *)a1 + 3);
  v11 = v10[6];
  if ( v11 )
  {
    if ( (v10[2] & 1) != 0 )
      return 3221225485LL;
    v12 = v10[5];
    if ( !v12 || (v11 & 0xF) != 0 || v12 < 0x1C )
      return 3221225485LL;
    if ( v11 + v12 < v12 )
      return 3221225621LL;
    if ( v11 + v12 > v8 )
      return 3221225485LL;
  }
  if ( v10[1] < 0 )
    goto LABEL_15;
  if ( (v10[2] & 1) != 0 )
  {
    result = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &v21, 8u, 0);
    if ( (int)result < 0 )
      return result;
    v13 = v21;
    *a3 = 0LL;
    goto LABEL_29;
  }
  if ( !v11 )
  {
LABEL_15:
    *a2 = 0;
    return 0LL;
  }
  v14 = (__int64 *)((char *)v10 + (unsigned int)v10[5]);
  if ( ((unsigned __int8)v14 & 7) != 0 )
    return 3221225485LL;
  v15 = 0LL;
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  while ( 1 )
  {
    result = 0LL;
    if ( v11 < 0x10 )
      break;
    v17 = *v14;
    v18 = *v14;
    if ( *v14 >= v16 )
      v18 = v16;
    v16 = v18;
    if ( v17 < 0 )
      return 3221225485LL;
    v19 = v17 + v14[1];
    if ( v19 < (unsigned __int64)v17 || v19 < 0 )
      return 3221225621LL;
    v14 += 2;
    v20 = v19 - 1;
    v11 -= 16;
    if ( v19 <= v15 )
      v20 = v15;
    v15 = v20;
  }
  *a3 = v16;
  v13 = v15 - v16 + 1;
LABEL_29:
  *a2 = 1;
  *a4 = v13;
  return result;
}
