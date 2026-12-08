/*
 * XREFs of PnpIsDeviceInstanceEnabled
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiProcessNewDeviceNode
 *     PiProfileUpdateDeviceTreeCallback
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableDevice
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpUnicodeStringToWstrFree
 *     ZwClose
 */

__int64 __fastcall PnpIsDeviceInstanceEnabled(void *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // esi
  int v6; // r12d
  wchar_t *v7; // rdi
  _QWORD *v8; // rax
  void *v9; // r15
  _DWORD *v10; // rbx
  __int64 v11; // r8
  _WORD *v12; // rcx
  unsigned __int64 v13; // rdx
  wchar_t *Pool2; // rax
  wchar_t *v15; // rsi
  HANDLE v16; // r8
  __int64 v17; // rdx
  char v18; // al
  char v19; // al
  wchar_t *v21; // rax
  int v22; // ecx
  unsigned int v23; // [rsp+40h] [rbp-10h] BYREF
  int v24[3]; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+40h] BYREF
  int v26; // [rsp+A8h] [rbp+58h] BYREF

  Handle = a1;
  v3 = 0;
  v26 = 0;
  v23 = 0;
  v24[0] = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)a2, 0x55706E50u);
  v9 = v8;
  if ( !v8 )
  {
    v10 = 0LL;
    goto LABEL_4;
  }
  v10 = *(_DWORD **)(v8[39] + 40LL);
  if ( !v10 || (v10[99] & 0x2000) == 0 || (v22 = v10[101], v22 != 22) && v22 != 29 )
  {
LABEL_4:
    if ( !a2 )
    {
      goto LABEL_28;
    }
    v11 = a2[1];
    if ( (unsigned __int16)v11 < 2u )
    {
      goto LABEL_15;
    }
    v12 = (_WORD *)*((_QWORD *)a2 + 1);
    if ( !v12 )
    {
      goto LABEL_15;
    }
    v13 = *a2;
    if ( (unsigned __int16)v13 > (unsigned __int16)v11 )
    {
      goto LABEL_28;
    }
    if ( (_WORD)v13 )
    {
      if ( *v12
        && ((_WORD)v13 != (_WORD)v11 || v12[((unsigned __int64)*a2 >> 1) - 1])
        && (v13 > v11 - 2 || v12[(v13 >> 1) - 1] && v12[v13 >> 1]) )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v13 + 2, 'uspP');
        v15 = Pool2;
        if ( !Pool2 )
        {
          v3 = 0;
          goto LABEL_28;
        }
        memmove(Pool2, *((const void **)a2 + 1), *a2);
        v7 = v15;
        v15[(unsigned __int64)*a2 >> 1] = 0;
        v3 = 0;
        goto LABEL_15;
      }
    }
    else if ( *v12 )
    {
      v21 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
      if ( !v21 )
      {
        goto LABEL_28;
      }
      *v21 = 0;
      v7 = v21;
LABEL_15:
      v16 = Handle;
      if ( !Handle )
      {
        if ( (int)CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v7, 16, 0, 131097, 0, (__int64)&Handle, 0LL) < 0 )
        {
          goto LABEL_28;
        }
        v16 = Handle;
        v6 = 1;
      }
      v3 = 1;
      v26 = 0;
      v23 = 4;
      if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v7, v16, 11, v24, (wchar_t *)&v26, &v23, 0) < 0
        || v24[0] == 4 && v23 == 4 )
      {
        v18 = v26;
      }
      else
      {
        v18 = 0;
        v26 = 0;
      }
      if ( (v18 & 1) != 0 )
      {
        v19 = 1;
        v26 = 1;
      }
      else
      {
        PnpGetDeviceInstanceCsConfigFlags(a2, v17, &v26);
        v19 = v26;
      }
      if ( (v19 & 7) != 0 )
      {
        v3 = 0;
        if ( a3 )
        {
          if ( v10 && (unsigned int)(v10[75] - 769) > 1 )
          {
            PnpDisableDevice((__int64)v10, 22);
          }
        }
      }
LABEL_28:
      if ( !v9 )
      {
        goto LABEL_30;
      }
      goto LABEL_29;
    }
    v7 = (wchar_t *)*((_QWORD *)a2 + 1);
    goto LABEL_15;
  }
LABEL_29:
  ObfDereferenceObjectWithTag(v9, 'UpnP');
LABEL_30:
  if ( v6 )
  {
    ZwClose(Handle);
  }
  if ( v7 )
  {
    PnpUnicodeStringToWstrFree(v7, (PUNICODE_STRING)a2);
  }
  return v3;
}
