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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  __int64 v12; // r9
  const struct tagRECT *result; // rax
  __int64 *p_left; // rbx
  struct tagRECT *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // edi
  HRGN v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rbp
  HDC DCEx; // rax
  unsigned int top; // ebx
  Gre::Base *v27; // rsi
  int left; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  HDC v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rax
  _DWORD *v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // r9
  HDC v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  _BYTE v64[8]; // [rsp+60h] [rbp-38h] BYREF
  const struct tagRECT *v65; // [rsp+68h] [rbp-30h]
  __int64 v66; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v67; // [rsp+B0h] [rbp+18h] BYREF

  SetOrClrWF(1, a1, 0xB10u, 1);
  v3 = xxxCompositedTraverse(a1, v2);
  SetOrClrWF(0, a1, 0xB10u, 1);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v64, v4, v5, v6);
  UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
  result = (const struct tagRECT *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v12);
  p_left = (__int64 *)&result->left;
  if ( result )
  {
    v15 = (struct tagRECT *)&result[1];
    result = (const struct tagRECT *)IsRectEmptyInl(result + 1);
    v20 = (int)result;
    if ( !v3 && !(_DWORD)result )
    {
      result = (const struct tagRECT *)p_left[5];
      if ( result || (result = (const struct tagRECT *)CreateEmptyRgnPublic(), (p_left[5] = (__int64)result) != 0) )
      {
        if ( result != (const struct tagRECT *)1 )
        {
          v58 = W32GetUserSessionState(v17, v16, v18, v19);
          SetRectRgnIndirect(*(_QWORD *)(v58 + 64496), (__int64)v15);
          v63 = W32GetUserSessionState(v60, v59, v61, v62);
          result = (const struct tagRECT *)GreCombineRgn(p_left[5], p_left[5], *(_QWORD *)(v63 + 64496), 2LL);
        }
      }
      else
      {
        p_left[5] = 1LL;
      }
      v20 = 1;
      *v15 = 0LL;
    }
    v21 = (HRGN)p_left[5];
    if ( v21 )
    {
      xxxInternalInvalidate(a1, v21, 0x485u);
      result = (const struct tagRECT *)DeleteMaybeSpecialRgn(p_left[5]);
      p_left[5] = 0LL;
    }
    if ( !v20 )
    {
      v22 = *p_left;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
      {
        v67 = 0LL;
        v41 = W32GetUserSessionState(v17, v21, v18, v19);
        v42 = GreSelectBitmap(*(_QWORD *)(v41 + 44384), v22);
        v43 = (_DWORD *)*((_QWORD *)a1 + 5);
        v44 = v42;
        LODWORD(v66) = v43[24] - v43[22];
        HIDWORD(v66) = v43[25] - v43[23];
        v47 = *(HDC *)(W32GetUserSessionState(v45, HIDWORD(v66), v43, v46) + 44384);
        v52 = W32GetUserSessionState(v49, v48, v50, v51);
        UpdateSprite(
          *(HDEV *)(*(_QWORD *)(v52 + 58104) + 40LL),
          a1,
          v53,
          0LL,
          0LL,
          (struct tagSIZE *)&v66,
          v47,
          (struct tagPOINT *)&v67,
          0,
          0LL,
          0x40000000u,
          v15);
        v39 = W32GetUserSessionState(v55, v54, v56, v57);
        v40 = v44;
      }
      else
      {
        v23 = W32GetUserSessionState(v17, v21, v18, v19);
        v24 = GreSelectBitmap(*(_QWORD *)(v23 + 44384), v22);
        SetOrClrWF(0, a1, 0xB20u, 1);
        DCEx = _GetDCEx((HWND)a1, 0LL, 0x40010003u);
        top = v15->top;
        v27 = (Gre::Base *)DCEx;
        left = v15->left;
        v33 = W32GetUserSessionState(v30, v29, v31, v32);
        GreBitBltInternal(
          v27,
          v15->left,
          v15->top,
          v15->right - v15->left,
          v15->bottom - v15->top,
          *(_QWORD *)(v33 + 44384),
          left,
          top,
          0xCC0020u,
          0,
          0);
        _ReleaseDC((HWND)v27, v34);
        SetOrClrWF(1, a1, 0xB20u, 1);
        v39 = W32GetUserSessionState(v36, v35, v37, v38);
        v40 = v24;
      }
      result = (const struct tagRECT *)GreSelectBitmap(*(_QWORD *)(v39 + 44384), v40);
      *v15 = 0LL;
    }
  }
  if ( v64[0] )
  {
    result = v65;
    --v65[1].bottom;
  }
  return result;
}
