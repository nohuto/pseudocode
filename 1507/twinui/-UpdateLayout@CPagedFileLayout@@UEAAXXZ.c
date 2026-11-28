/*
 * XREFs of ?UpdateLayout@CPagedFileLayout@@UEAAXXZ @ 0x180599150
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateEntries@CPagedFileLayout@@AEAAXXZ @ 0x180599794 (-_UpdateEntries@CPagedFileLayout@@AEAAXXZ.c)
 */

void __fastcall CPagedFileLayout::UpdateLayout(CPagedFileLayout *this)
{
  int v1; // r9d
  int *v3; // rax
  int v4; // r10d
  int *v5; // rax
  int v6; // r11d
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v13; // edx
  unsigned int v14; // eax
  int v15; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 36) )
  {
    *((_BYTE *)this + 36) = 0;
    v3 = (int *)*((_QWORD *)this + 8);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    v5 = (int *)*((_QWORD *)this + 9);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    if ( (unsigned int)(*((_DWORD *)this + 40) - 3) > 3 && (v7 = *((_DWORD *)this + 23)) != 0 )
    {
      v8 = (v7 - *((_DWORD *)this + 39) - *((_DWORD *)this + 38))
         / (unsigned int)(*((_DWORD *)this + 31) + *((_DWORD *)this + 33));
      v9 = 1;
      if ( v8 > 1 )
        v9 = v8;
      *((_DWORD *)this + 24) = v9;
    }
    else
    {
      *((_DWORD *)this + 24) = 1;
    }
    if ( v4 )
      v10 = (unsigned int)(v4 - 1) / *((_DWORD *)this + 24) + 1;
    else
      v10 = 0;
    *((_DWORD *)this + 26) = v10;
    if ( v6 )
      v11 = (unsigned int)(v6 - 1) / *((_DWORD *)this + 24) + 1;
    else
      v11 = 0;
    v12 = *((_DWORD *)this + 21) == 1;
    v13 = v11 + v10;
    *((_DWORD *)this + 27) = v11;
    v14 = *((_DWORD *)this + 23);
    *((_DWORD *)this + 25) = v13;
    if ( v12 )
    {
      if ( *((_DWORD *)this + 22) <= v14 )
        v15 = *((_DWORD *)this + 37);
      else
        v15 = *((_DWORD *)this + 36);
    }
    else if ( *((_DWORD *)this + 22) <= v14 )
    {
      v15 = *((_DWORD *)this + 35);
    }
    else
    {
      v15 = *((_DWORD *)this + 34);
    }
    *((_DWORD *)this + 29) = v15;
    if ( v13 )
      v1 = v13 * *((_DWORD *)this + 30) + *((_DWORD *)this + 32) * (v13 - 1) + 2 * *((_DWORD *)this + 29);
    *((_DWORD *)this + 28) = v1;
    CPagedFileLayout::_UpdateEntries((CPagedFileLayout *)((char *)this - 8));
  }
}
