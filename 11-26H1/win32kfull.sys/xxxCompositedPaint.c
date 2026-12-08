/*
 * XREFs of xxxCompositedPaint
 * Callers:
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     _GetProp
 *     GreBitBltInternal
 *     SetOrClrWF
 *     UpdateSprite
 *     xxxInternalInvalidate
 */

const struct tagRECT *__fastcall xxxCompositedPaint(struct tagWND *a1)
{
  __int64 v2; // rdx
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  const struct tagRECT *result; // rax
  __int64 *p_left; // rbx
  struct tagRECT *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  HRGN v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbp
  HDC DCEx; // rax
  unsigned int top; // ebx
  Gre::Base *v20; // rsi
  int left; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  HDC v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  _DWORD *v32; // r8
  __int64 v33; // rdi
  __int64 v34; // rcx
  HDC v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  _BYTE v46[8]; // [rsp+60h] [rbp-38h] BYREF
  const struct tagRECT *v47; // [rsp+68h] [rbp-30h]
  __int64 v48; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+18h] BYREF

  SetOrClrWF(1, a1, 0xB10u, 1);
  v3 = xxxCompositedTraverse(a1, v2);
  SetOrClrWF(0, a1, 0xB10u, 1);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v46, v4);
  UserSessionState = W32GetUserSessionState(v6, v5);
  result = (const struct tagRECT *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42542), 1u);
  p_left = (__int64 *)&result->left;
  if ( result )
  {
    v10 = (struct tagRECT *)&result[1];
    result = (const struct tagRECT *)IsRectEmptyInl(result + 1);
    v13 = (int)result;
    if ( !v3 && !(_DWORD)result )
    {
      result = (const struct tagRECT *)p_left[5];
      if ( result || (result = (const struct tagRECT *)CreateEmptyRgnPublic(), (p_left[5] = (__int64)result) != 0) )
      {
        if ( result != (const struct tagRECT *)1 )
        {
          v42 = W32GetUserSessionState(v12, v11);
          SetRectRgnIndirect(*(_QWORD *)(v42 + 64496), (__int64)v10);
          v45 = W32GetUserSessionState(v44, v43);
          result = (const struct tagRECT *)GreCombineRgn(p_left[5], p_left[5], *(_QWORD *)(v45 + 64496), 2LL);
        }
      }
      else
      {
        p_left[5] = 1LL;
      }
      v13 = 1;
      *v10 = 0LL;
    }
    v14 = (HRGN)p_left[5];
    if ( v14 )
    {
      xxxInternalInvalidate(a1, v14, 0x485u);
      result = (const struct tagRECT *)DeleteMaybeSpecialRgn(p_left[5]);
      p_left[5] = 0LL;
    }
    if ( !v13 )
    {
      v15 = *p_left;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
      {
        v49 = 0LL;
        v30 = W32GetUserSessionState(v12, v14);
        v31 = GreSelectBitmap(*(_QWORD *)(v30 + 44384), v15);
        v32 = (_DWORD *)*((_QWORD *)a1 + 5);
        v33 = v31;
        LODWORD(v48) = v32[24] - v32[22];
        HIDWORD(v48) = v32[25] - v32[23];
        v35 = *(HDC *)(W32GetUserSessionState(v34, HIDWORD(v48)) + 44384);
        v38 = W32GetUserSessionState(v37, v36);
        UpdateSprite(
          *(HDEV *)(*(_QWORD *)(v38 + 58104) + 40LL),
          a1,
          v39,
          0LL,
          0LL,
          (struct tagSIZE *)&v48,
          v35,
          (struct tagPOINT *)&v49,
          0,
          0LL,
          0x40000000u,
          v10);
        v28 = W32GetUserSessionState(v41, v40);
        v29 = v33;
      }
      else
      {
        v16 = W32GetUserSessionState(v12, v14);
        v17 = GreSelectBitmap(*(_QWORD *)(v16 + 44384), v15);
        SetOrClrWF(0, a1, 0xB20u, 1);
        DCEx = _GetDCEx((HWND)a1, 0LL, 0x40010003u);
        top = v10->top;
        v20 = (Gre::Base *)DCEx;
        left = v10->left;
        v24 = W32GetUserSessionState(v23, v22);
        GreBitBltInternal(
          v20,
          v10->left,
          v10->top,
          v10->right - v10->left,
          v10->bottom - v10->top,
          *(_QWORD *)(v24 + 44384),
          left,
          top,
          0xCC0020u,
          0,
          0);
        _ReleaseDC((HWND)v20, v25);
        SetOrClrWF(1, a1, 0xB20u, 1);
        v28 = W32GetUserSessionState(v27, v26);
        v29 = v17;
      }
      result = (const struct tagRECT *)GreSelectBitmap(*(_QWORD *)(v28 + 44384), v29);
      *v10 = 0LL;
    }
  }
  if ( v46[0] )
  {
    result = v47;
    --v47[1].bottom;
  }
  return result;
}
