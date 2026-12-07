/*
 * XREFs of ?_StoreGestureConfig@@YAHPEAUtagWND@@IPEAUtagGESTURECONFIG@@@Z
 * Callers:
 *     SetGestureConfigSettings
 * Callees:
 *     ?GCRemoveHashElement@@YAXPEAPEAUtagGESTURECONFIGLIST@@I@Z
 *     ?GetGCData@@YAPEAUtagVWPLGESTUREDATA@@PEAUtagWND@@@Z
 *     ?GetWindowGCList@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?IsBitSet@@YAHPEAEI@Z
 *     ?SetBitMask@@YAXPEAUtagWND@@IH@Z
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall _StoreGestureConfig(struct tagWND *a1, unsigned int a2, struct tagGESTURECONFIG *a3)
{
  struct tagGESTURECONFIGLIST **WindowGCList; // rdi
  struct tagVWPLGESTUREDATA *GCData; // r15
  struct tagGESTURECONFIGLIST **v8; // rax
  __int64 i; // rbp
  DWORD dwBlock; // r10d
  DWORD dwWant; // edx
  __int64 dwID; // r9
  int v13; // r9d
  int v14; // r10d
  __int64 v15; // rax
  char v16; // dl
  unsigned int v17; // edx
  unsigned int v18; // ebx
  struct tagVWPLGESTUREDATA *v19; // rax
  int v20; // r8d
  struct tagGESTURECONFIGLIST *v21; // rdx
  struct tagGESTURECONFIGLIST *v22; // rcx
  int v23; // ecx
  int v25; // r9d

  WindowGCList = (struct tagGESTURECONFIGLIST **)GetWindowGCList(a1);
  GCData = GetGCData(a1);
  if ( !WindowGCList )
  {
    v8 = (struct tagGESTURECONFIGLIST **)Win32AllocPoolWithQuotaZInit(64LL, 1667724117LL);
    WindowGCList = v8;
    if ( !v8 )
    {
LABEL_21:
      v23 = 14;
      goto LABEL_22;
    }
    memset_0(v8, 0, 0x40uLL);
    *((_QWORD *)GetGCData(a1) + 2) = WindowGCList;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a2 )
    {
      return 1LL;
    }
    dwBlock = a3[i].dwBlock;
    dwWant = a3[i].dwWant;
    if ( (dwBlock & dwWant) != 0 )
    {
      break;
    }
    dwID = a3[i].dwID;
    if ( (unsigned int)(dwID - 1) > 6 || (~dword_1403673E0[dwID] & (dwWant | dwBlock)) != 0 )
    {
      break;
    }
    if ( dwWant || dwBlock || *((_DWORD *)GCData + 2) || *((_DWORD *)GCData + 3) )
    {
      if ( (unsigned int)IsBitSet(*(unsigned __int8 **)GCData, dwID) )
      {
        v20 = 0;
        v21 = 0LL;
        v22 = WindowGCList[v13 & 7];
        if ( v22 )
        {
          do
          {
            if ( *((_DWORD *)v22 + 2) == v13 )
            {
              v21 = v22;
              v20 = 1;
            }
            v22 = *(struct tagGESTURECONFIGLIST **)v22;
          }
          while ( v22 );
          if ( v20 )
          {
            *((_DWORD *)v21 + 4) = v14;
            *((_DWORD *)v21 + 3) = a3[i].dwWant;
          }
        }
      }
      else
      {
        v15 = Win32AllocPoolWithQuotaZInit(24LL, 1667724117LL);
        if ( !v15 )
        {
          goto LABEL_21;
        }
        *(_DWORD *)(v15 + 8) = a3[i].dwID;
        v16 = *(_BYTE *)(v15 + 8);
        *(_DWORD *)(v15 + 16) = a3[i].dwBlock;
        v17 = v16 & 7;
        *(_DWORD *)(v15 + 12) = a3[i].dwWant;
        *(_QWORD *)v15 = WindowGCList[v17];
        WindowGCList[v17] = (struct tagGESTURECONFIGLIST *)v15;
        v18 = *(_DWORD *)(v15 + 8);
        v19 = GetGCData(a1);
        *(_BYTE *)(((unsigned __int64)v18 >> 3) + *(_QWORD *)v19) |= 1 << (v18 & 7);
      }
    }
    else if ( (unsigned int)IsBitSet(*(unsigned __int8 **)GCData, dwID) )
    {
      GCRemoveHashElement(WindowGCList, v25);
      SetBitMask(a1, a3[i].dwID, 0);
    }
  }
  v23 = 87;
LABEL_22:
  UserSetLastError(v23);
  return 0LL;
}
