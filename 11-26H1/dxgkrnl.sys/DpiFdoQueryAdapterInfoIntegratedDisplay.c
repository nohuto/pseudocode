/*
 * XREFs of DpiFdoQueryAdapterInfoIntegratedDisplay
 * Callers:
 *     DpiQueryIntegratedDescriptorWrapper
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     memmove
 *     memset
 */

__int64 __fastcall DpiFdoQueryAdapterInfoIntegratedDisplay(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v6; // r15
  __int16 v7; // ax
  unsigned __int16 v8; // ax
  _DWORD *Pool2; // rax
  _DWORD *v10; // rsi
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r8
  UINT v14; // eax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 i; // rcx
  struct _DXGKARG_QUERYADAPTERINFO v19; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+90h] [rbp+38h] BYREF

  v20 = *(_DWORD *)(a2 + 24);
  v3 = *(unsigned __int16 *)(a2 + 92);
  memset(&v19, 0, sizeof(v19));
  if ( (unsigned int)v3 <= 0x7C )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 1258;
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(a1 + 64);
  *(_WORD *)(a2 + 94) = v3 - 124;
  if ( (unsigned __int16)(v3 - 124) < 0x80u )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 1273;
    return 3221225485LL;
  }
  v7 = (v3 - 124) & 0xFF80;
  *(_WORD *)(a2 + 94) = v7;
  v8 = v7 | 0x7C;
  if ( v8 != (_WORD)v3 )
  {
    WdLogSingleEntry1(3LL, v3 - v8);
    WdLogGlobalForLineNumber = 1282;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a2 + 92), 'trpD');
  v10 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, *(unsigned __int16 *)(a2 + 92));
    v12 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
    LODWORD(v11) = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)&v19.Type = 0LL;
      v19.pInputData = &v20;
      v14 = *(unsigned __int16 *)(a2 + 92);
      *(&v19.InputDataSize + 1) = 0;
      v19.Type = DXGKQAITYPE_INTEGRATED_DISPLAY_DESCRIPTOR;
      *(_OWORD *)&v19.OutputDataSize = 0LL;
      v19.OutputDataSize = v14;
      v19.InputDataSize = 4;
      v19.pOutputData = v10;
      v11 = (int)DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v6 + 4032), &v19, v13);
      DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v15);
      if ( (int)v11 >= 0 )
      {
        **(_DWORD **)(a2 + 104) = *v10;
        v16 = *(_QWORD *)(a2 + 104);
        *(_OWORD *)(v16 + 8) = *(_OWORD *)(v10 + 2);
        *(_OWORD *)(v16 + 24) = *(_OWORD *)(v10 + 6);
        *(_OWORD *)(v16 + 40) = *(_OWORD *)(v10 + 10);
        *(_QWORD *)(v16 + 56) = *((_QWORD *)v10 + 7);
        *(_DWORD *)(*(_QWORD *)(a2 + 104) + 64LL) = v10[16];
        v17 = *(_QWORD *)(a2 + 104);
        *(_OWORD *)(v17 + 68) = *(_OWORD *)(v10 + 17);
        *(_OWORD *)(v17 + 84) = *(_OWORD *)(v10 + 21);
        *(_OWORD *)(v17 + 100) = *(_OWORD *)(v10 + 25);
        *(_DWORD *)(v17 + 116) = v10[29];
        for ( i = 0LL; i != 4; ++i )
        {
          *(_BYTE *)(i + *(_QWORD *)(a2 + 104) + 120) = *((_BYTE *)v10 + i + 120);
        }
        memmove(*(void **)(a2 + 112), v10 + 31, *(unsigned __int16 *)(a2 + 94));
      }
      else
      {
        WdLogSingleEntry1(2LL, v11);
        WdLogGlobalForLineNumber = 1336;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 1318;
    }
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    LODWORD(v11) = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 1299;
  }
  return (unsigned int)v11;
}
