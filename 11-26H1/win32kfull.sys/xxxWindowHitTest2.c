/*
 * XREFs of ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 * Callers:
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     xxxWindowFromPoint
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     PtInRect
 *     SizeBoxHwnd
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxWindowHitTest2(__int64 a1, struct tagPOINT a2, int *a3, unsigned int a4)
{
  signed __int32 *v7; // rdi
  const signed __int32 *v8; // rsi
  struct tagTHREADINFO **v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO **v13; // rbp
  struct tagTHREADINFO **v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rsi
  struct tagTHREADINFO *v17; // rax
  int v18; // ecx
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF
  struct tagPOINT v23; // [rsp+98h] [rbp+10h] BYREF

  v23 = a2;
  v7 = (signed __int32 *)a1;
  if ( !a1 )
  {
    return 0LL;
  }
  v8 = (const signed __int32 *)(a1 + 380);
  v9 = (struct tagTHREADINFO **)(a1 + 40);
  if ( (*(_DWORD *)(a1 + 380) & 0x40000000) == 0
    && ((*((_BYTE *)*v9 + 31) & 0x10) == 0 || !PtInRect((const RECT *)((char *)*v9 + 88), a2)) )
  {
    return 0LL;
  }
  if ( tagWND::PtOutsideClipRgnOrMaxClip((tagWND *)v7, &v23) )
  {
    return 0LL;
  }
  v13 = v9;
  if ( (*((_BYTE *)*v9 + 26) & 8) != 0 )
  {
    if ( !LayerHitTest((struct tagWND *)v7, a2) )
    {
      return 0LL;
    }
    v8 = v7 + 95;
    v13 = (struct tagTHREADINFO **)(v7 + 10);
  }
  v14 = v9;
  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v7, v10, v11, v12) )
  {
    v14 = v13;
    if ( (a4 & 1) != 0 )
    {
      v17 = *v9;
      if ( (*((_BYTE *)*v9 + 31) & 0xC0) != 0x40 )
      {
        v18 = -2;
        goto LABEL_18;
      }
      return 0LL;
    }
  }
  if ( !_bittest(v8, 0x1Eu) && (*((_BYTE *)*v14 + 31) & 0x20) == 0 && PtInRect((const RECT *)((char *)*v14 + 104), a2) )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *((_QWORD *)v7 + 14));
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))xxxWindowHitTest)(*((_QWORD *)v7 + 14), a2, a3, a4);
    if ( v16 )
    {
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
      return v16;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
    v8 = v7 + 95;
  }
  LODWORD(v17) = *v8;
  if ( (*v8 & 0x40000000) != 0 || (v17 = PtiCurrent(), *((struct tagTHREADINFO **)v7 + 2) != v17) )
  {
    v18 = 1;
  }
  else
  {
    LODWORD(v17) = xxxSendTransformableMessageTimeout((struct tagWND *)v7, 0x84u, 0, 0, 0LL, 1, 0);
    v18 = (int)v17;
    if ( (_DWORD)v17 == -1 )
    {
      return 0LL;
    }
  }
LABEL_18:
  if ( a3 )
  {
    *a3 = v18;
  }
  v20 = *((_QWORD *)v7 + 5);
  LOBYTE(v17) = ~*(_BYTE *)(v20 + 26);
  if ( v18 == (((unsigned int)v17 >> 6) & 1 | 0x10) && (*(_BYTE *)(v20 + 30) & 4) == 0 )
  {
    v21 = SizeBoxHwnd((__int64)v7);
    if ( v21 )
    {
      v7 = (signed __int32 *)v21;
    }
  }
  return *(_QWORD *)v7;
}
