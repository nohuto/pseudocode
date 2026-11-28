/*
 * XREFs of ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x1800BA088
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x1800BA050 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MsgEvent_NotifyDeliveryAndFree(struct _MSGEVENT *lpMem)
{
  int v1; // edx
  int v3; // r8d
  __int64 **v4; // rcx
  __int64 *v5; // rax

  v1 = *((_DWORD *)lpMem + 2);
  v3 = *((_DWORD *)lpMem + 3);
  v4 = (__int64 **)(*((_QWORD *)lpMem + 2) + 72LL);
  v5 = 0LL;
  do
  {
    if ( v5 )
    {
      v5 = (__int64 *)*v5;
    }
    else
    {
      if ( !v4 )
        goto LABEL_8;
      v5 = *v4;
    }
    if ( !v5 )
      goto LABEL_8;
  }
  while ( *((_DWORD *)v5 + 22) != v3 || *((_DWORD *)v5 + 24) != v1 );
  --*((_DWORD *)v5 + 27);
LABEL_8:
  SHFreeShared(*(HANDLE *)lpMem, *((_DWORD *)lpMem + 2));
  CZeroInitNew::operator delete(lpMem);
}
