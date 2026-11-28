/*
 * XREFs of ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x18012D768
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDragDropHelper::MakeRectOpaqueOnBitmap(CDragDropHelper *this, const struct tagRECT *a2)
{
  LONG i; // r8d
  LONG j; // r9d
  __int64 v5; // rcx

  for ( i = a2->top; i < a2->bottom; ++i )
  {
    for ( j = a2->left; j < a2->right; ++j )
    {
      v5 = j + *((_DWORD *)this + 36) * (*((_DWORD *)this + 37) - i);
      *(_BYTE *)(*((_QWORD *)this + 17) + 4 * v5 + 3) = -1;
    }
  }
}
