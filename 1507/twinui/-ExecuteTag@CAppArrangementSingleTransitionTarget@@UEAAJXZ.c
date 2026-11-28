/*
 * XREFs of ?ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ @ 0x1801DC760
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z @ 0x1801DC6BC (-AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CAppArrangementSingleTransitionTarget::ExecuteTag(CAppArrangementSingleTransitionTarget *this)
{
  int v2; // ecx
  const struct tagRECT *v3; // rdx
  bool v4; // si
  int v5; // edi
  const struct tagRECT *v6; // rdx
  char v7; // di
  char *v8; // r8
  char *v9; // rcx
  char *v10; // rax

  v2 = 0;
  v3 = (const struct tagRECT *)*((unsigned int *)this + 8);
  v4 = (unsigned int)((_DWORD)v3 - 45) <= 1;
  if ( (_DWORD)v3 == 4095 || *((_BYTE *)this + 145) && (unsigned int)((_DWORD)v3 - 45) > 1 )
    goto LABEL_24;
  v5 = *((_DWORD *)this + 9) >> 23;
  AdjustSourceRectForNonClientArea(*((HWND *)this + 6), v3, (struct tagRECT *)this + 4);
  v7 = v5 & 1;
  if ( v7 )
    AdjustSourceRectForNonClientArea(*((HWND *)this + 6), v6, (struct tagRECT *)this + 6);
  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 17) )
    *((_DWORD *)this + 9) &= ~0x200000u;
  v8 = v4 ? 0LL : (char *)this + 128;
  v9 = v7 ? (char *)this + 112 : 0LL;
  v10 = v7 ? (char *)this + 96 : 0LL;
  v2 = DwmpTransitionWindowWithRects(
         *((_QWORD *)this + 6),
         *((_DWORD *)this + 9) ^ (*((_DWORD *)this + 8) ^ *((_DWORD *)this + 9)) & 0xFFFu,
         (char *)this + 64,
         (char *)this + 80,
         v10,
         v9,
         v8);
  if ( v2 >= 0 )
  {
LABEL_24:
    if ( *((_QWORD *)this + 7) )
      return (unsigned int)DwmpTransitionWindow(*((_QWORD *)this + 7), *((_DWORD *)this + 10) & 0xFFFFF000 | 0x2B);
  }
  return (unsigned int)v2;
}
