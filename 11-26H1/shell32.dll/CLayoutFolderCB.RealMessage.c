/*
 * XREFs of ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CLayoutFolderCB::RealMessage(CLayoutFolderCB *this, int a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  unsigned __int16 *v7; // r8

  if ( a2 == 63 )
  {
    v7 = *(unsigned __int16 **)(*((_QWORD *)this + 14) + 2816LL);
    if ( v7 )
    {
      return StringCchCopyW((unsigned __int16 *)(a4 + 520), 0x104uLL, v7);
    }
    else
    {
      return 2147500033LL;
    }
  }
  else if ( a2 == 100 )
  {
    v6 = CLayoutFolderCB::_InitializeClient(this);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147467263 )
    {
      *(_DWORD *)a4 = 1;
    }
    return 0LL;
  }
  else
  {
    return 2147500037LL;
  }
}
