/*
 * XREFs of GreSetBitmapOwner
 * Callers:
 *     CleanupGDI
 *     GreSetBrushOwner
 * Callees:
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     HmgDecrementShareReferenceCount
 *     HmgSetOwner
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSetBitmapOwner(HSURF a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  int *v9; // rax
  __int64 SessionState; // rax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-28h]
  __int64 *v14; // [rsp+30h] [rbp-20h]
  void (__fastcall *v15)(__int64); // [rsp+38h] [rbp-18h]
  int *v16; // [rsp+40h] [rbp-10h]

  v2 = a2;
  v3 = 0;
  v12 = 0LL;
  v13 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  v14 = &v12;
  v15 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
  if ( ((v6 + 8) & -(__int64)(v6 != 0)) != 0 )
  {
    v7 = *(_QWORD *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0x58);
    if ( *(_QWORD *)(v7 + 8) != ((v6 + 8) & -(__int64)(v6 != 0)) + 88 )
    {
      __fastfail(3u);
    }
    v12 = *(_QWORD *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0x58);
    v13 = (__int64 *)(((v6 + 8) & -(__int64)(v6 != 0)) + 88);
    *(_QWORD *)(v7 + 8) = &v12;
    *(_QWORD *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0x58) = &v12;
  }
  else
  {
    v13 = &v12;
    v12 = (__int64)&v12;
  }
  v16 = 0LL;
  SURFREF::vLock((SURFREF *)&v12, a1);
  v9 = v16;
  if ( v16 )
  {
    if ( (*((_WORD *)v16 + 50) || !*((_QWORD *)v16 + 24) || v2) && ((unsigned int)a1 & 0x800000) == 0 )
    {
      v3 = HmgSetOwner((__int64)a1, v2, 5);
      v9 = v16;
    }
    if ( v9 )
    {
      SessionState = W32GetSessionState(v8);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v16);
    }
  }
  PopThreadGuardedObject(&v12);
  return v3;
}
