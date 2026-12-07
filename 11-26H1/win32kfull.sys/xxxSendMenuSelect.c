/*
 * XREFs of xxxSendMenuSelect
 * Callers:
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNInvertItem
 *     xxxMNSelectItem
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     xxxCallMsgFilter
 *     xxxSendMessageCallback
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxSendMenuSelect(struct tagWND *a1, struct tagWND *a2, __int64 **a3, int a4, __int64 a5)
{
  __int64 v6; // rdi
  __int64 *v9; // rdi
  __int64 ***v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // r14
  unsigned int v13; // ebx
  int v14; // r14d
  __int64 v15; // rdx
  unsigned int v17; // ebx
  __int64 v18; // rdx
  _DWORD *v19; // r14
  int v20; // ebx
  int v21; // ecx
  __int64 v22[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+68h] [rbp-11h]
  __int64 v24[3]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v25; // [rsp+88h] [rbp+Fh] BYREF
  int v26; // [rsp+90h] [rbp+17h]
  int v27; // [rsp+94h] [rbp+1Bh]
  unsigned __int64 v28; // [rsp+98h] [rbp+1Fh]
  __int64 v29; // [rsp+A0h] [rbp+27h]
  __int128 v30; // [rsp+A8h] [rbp+2Fh]

  v6 = a4;
  v27 = 0;
  v30 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22, a3);
  if ( (int)v6 < 0 || *(_DWORD *)(*(_QWORD *)(**a3 + 40) + 44LL) <= (unsigned int)v6 )
  {
    v9 = a3[2];
    if ( !v9 )
    {
      v9 = (__int64 *)**a3;
    }
    v10 = (__int64 ***)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v24, 0xFFFFFFFFLL);
    v12 = (__int64 *)v10[2];
    if ( !v12 )
    {
      v12 = **v10;
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v24, v11);
    v13 = 0xFFFF;
    v23 = 0LL;
    if ( v9 != v12 )
    {
      v13 = 0;
    }
    LOWORD(v14) = 0;
    if ( *(_QWORD *)v22[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v22);
      v22[0] = gSmartObjNullRef;
    }
    LODWORD(v6) = -1;
  }
  else
  {
    v18 = *(_QWORD *)(**a3 + 88);
    v19 = *(_DWORD **)(v18 + 96 * v6);
    v20 = *v19 & 0x6B64 | v19[1] & 0x8B | 0x10;
    if ( !*(_QWORD *)(v18 + 96 * v6 + 16) )
    {
      v20 = *v19 & 0x6B64 | v19[1] & 0x8B;
    }
    v13 = v20 & 0xFFFF5FFF;
    if ( (v13 & 0x10) != 0 )
    {
      LOWORD(v14) = v6;
    }
    else
    {
      v14 = v19[2];
    }
    if ( a5 )
    {
      v21 = v13 | 0x8000;
      if ( *(_DWORD *)(a5 + 20) != -1 )
      {
        v21 = v13;
      }
      v13 = v21;
      if ( (*(_DWORD *)(a5 + 8) & 2) != 0 )
      {
        v13 = v21 | 0x2000;
      }
    }
  }
  if ( a1 )
  {
    v25 = *(_QWORD *)a1;
  }
  else
  {
    v25 = 0LL;
  }
  v26 = 287;
  v28 = (unsigned __int16)v14 | (unsigned __int64)(v13 << 16);
  if ( v23 || *(_QWORD *)v22[0] )
  {
    v29 = **(_QWORD **)v22[0];
  }
  else
  {
    v29 = 0LL;
  }
  if ( !(unsigned int)xxxCallMsgFilter((__int64)&v25, 2LL) )
  {
    xxxSendMessageCallback(a1, 0x11Fu, 0LL, 0, 0, 1, 0);
  }
  if ( a2 )
  {
    if ( a2 == a1 )
    {
      v17 = (v13 >> 12) | 0xFFFFFFFD;
    }
    else
    {
      v17 = -4;
    }
    xxxWindowEvent(0x8005u, (__int64 *)a2, v17, v6 + 1, 0);
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v22, v15);
}
