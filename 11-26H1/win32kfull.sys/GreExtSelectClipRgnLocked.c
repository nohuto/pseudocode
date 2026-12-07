/*
 * XREFs of ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 */

__int64 __fastcall GreExtSelectClipRgnLocked(DC **this, struct _RECTL *a2, int a3)
{
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  DC *v7; // rcx
  ULONG v8; // ecx
  struct REGION *v10; // rax
  __int64 v11; // r14
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  struct REGION *v13; // [rsp+68h] [rbp+38h] BYREF

  v4 = a3 & 0xF7FFFFFF;
  v5 = 0;
  if ( (a3 & 0xF7FFFFFF) - 1 > 4 )
  {
    v8 = 87;
    goto LABEL_4;
  }
  v7 = *this;
  if ( !v7 )
  {
    v8 = 6;
LABEL_4:
    EngSetLastError(v8);
    return v5;
  }
  if ( (a3 & 0x8000000) != 0 )
  {
    if ( v4 != 5 )
    {
      return v5;
    }
    v5 = DC::iSelectTightenRao(v7, 0LL, 5u);
    DC::bTightenRao(*this);
    if ( !v5 )
    {
      return v5;
    }
    v10 = DC::prgnVisSnap(*this);
    goto LABEL_10;
  }
  v11 = *((_QWORD *)v7 + 20);
  v13 = (struct REGION *)v11;
  if ( v11 )
  {
    if ( (unsigned int)RGNOBJ::bRectl((RGNOBJ *)&v13) )
    {
      v12 = *(_OWORD *)(v11 + 52);
      if ( a2->left == (_DWORD)v12 && *(_QWORD *)&a2->top == *(_QWORD *)((char *)&v12 + 4) && a2->bottom == HIDWORD(v12) )
      {
        v10 = XDCOBJ::prgnEffRao(this);
LABEL_10:
        v13 = v10;
        return (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v13);
      }
    }
  }
  v13 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v13, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
  if ( !v13 )
  {
LABEL_23:
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v13);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
    return v5;
  }
  if ( ((a2->left & 0xF8000000) == 0 || (a2->left & 0xF8000000) == 0xF8000000)
    && ((a2->bottom & 0xF8000000) == 0 || (a2->bottom & 0xF8000000) == 0xF8000000)
    && ((a2->right & 0xF8000000) == 0 || (a2->right & 0xF8000000) == 0xF8000000)
    && ((a2->top & 0xF8000000) == 0 || (a2->top & 0xF8000000) == 0xF8000000)
    && a2->left < a2->right
    && a2->top < a2->bottom )
  {
    RGNOBJ::vSet((__int64)&v13, (__int64)a2);
    v5 = DC::iSelectTightenRao(*this, v13, v4);
    DC::bTightenRao(*this);
    if ( v5 )
    {
      *(_QWORD *)&v12 = XDCOBJ::prgnEffRao(this);
      v5 = RGNOBJ::iComplexity((RGNOBJ *)&v12);
    }
    goto LABEL_23;
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v13);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
  return 0LL;
}
