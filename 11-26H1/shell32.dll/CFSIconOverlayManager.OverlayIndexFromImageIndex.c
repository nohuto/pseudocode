/*
 * XREFs of ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     memset_0
 */

__int64 __fastcall CFSIconOverlayManager::OverlayIndexFromImageIndex(
        CFSIconOverlayManager *this,
        unsigned int a2,
        unsigned int *a3,
        int a4)
{
  unsigned int v4; // edi
  unsigned int i; // eax
  int v9; // ebp
  unsigned int *v10; // rsi
  unsigned int v11; // esi
  unsigned int v12; // ebx
  _DWORD *ItemPtr; // rax
  _DWORD *v14; // rcx
  int v15; // edx
  __int64 v16; // rax
  __int64 v18; // rcx
  _DWORD *v19; // rdi
  unsigned int v20; // esi
  __int64 v21; // rbx
  __int64 v22; // rax
  _BYTE v24[560]; // [rsp+30h] [rbp-278h] BYREF

  v4 = 0;
  *a3 = -1;
  for ( i = 0; i < 4; ++i )
  {
    if ( *((_DWORD *)&unk_180723FE0 + 4 * i + 1) == a2 )
    {
      v9 = 0;
      *a3 = *((_DWORD *)&unk_180723FE0 + 4 * i + 2);
      return (unsigned int)v9;
    }
  }
  v9 = -2147467259;
  if ( g_fOverlaysEnabled )
  {
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    v10 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v10 )
    {
      v11 = *v10;
      v12 = v11;
      while ( v4 < v11 )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 2), v4);
        v14 = ItemPtr;
        v15 = ItemPtr[7];
        if ( v15 == a2 )
        {
          v9 = 0;
          *a3 = ItemPtr[8];
          goto LABEL_18;
        }
        if ( v12 == v11 && (unsigned int)(ItemPtr[8] + 1) <= 1 && (unsigned int)(v15 + 1) <= 1 )
        {
          v16 = *((_QWORD *)ItemPtr + 1) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v16 )
          {
            v16 = *((_QWORD *)v14 + 2) - *(_QWORD *)GUID_NULL.Data4;
          }
          if ( !v16 && !*(_QWORD *)v14 && !*((_WORD *)v14 + 20) )
          {
            v12 = v4;
          }
        }
        ++v4;
      }
      if ( v12 < 0xB && a4 )
      {
        if ( v12 == v11 )
        {
          memset_0(v24, 0, sizeof(v24));
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 2, v24);
        }
        v19 = DSA_GetItemPtr(*((HDSA *)this + 2), v12);
        if ( v19 )
        {
          v20 = v12 + 5;
          v21 = 0LL;
          while ( 1 )
          {
            v22 = Global_WindowsStorage_Untyped_rgshil(v18);
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v22 + 8 * v21) + 40LL))(
                   *(_QWORD *)(v22 + 8 * v21),
                   a2,
                   v20);
            if ( v9 < 0 )
            {
              break;
            }
            v21 = (unsigned int)(v21 + 1);
            if ( (int)v21 >= 6 )
            {
              v19[7] = a2;
              v19[8] = v20;
              *a3 = v20;
              break;
            }
          }
        }
      }
    }
LABEL_18:
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  }
  return (unsigned int)v9;
}
