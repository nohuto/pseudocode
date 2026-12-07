/*
 * XREFs of ?RemoveChildPairing@DISPLAY_MUX_PAIRING@@AEAAXU_LUID@@PEAW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 * Callers:
 *     ?RemoveChildPairingDueToRequirements@DISPLAY_MUX_MGR@@QEAAXU_LUID@@@Z
 *     DpiRemoveAdapter
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DestroyActivePairing@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 */

void __fastcall DISPLAY_MUX_PAIRING::RemoveChildPairing(
        DISPLAY_MUX_PAIRING *this,
        struct _LUID a2,
        enum DISPLAY_MUX_PAIRING_DESTROYED_REASON *a3)
{
  unsigned int v3; // edx
  void **v4; // rcx
  int *v5; // r8
  void **v6; // rbx
  _QWORD *v7; // rax
  int v8; // edx
  _QWORD *v9; // rax
  void *v10; // rcx
  LONG HighPart; // [rsp+3Ch] [rbp+14h]

  HighPart = a2.HighPart;
  if ( !DISPLAY_MUX_PAIRING::IsOperational(this) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2360;
    return;
  }
  v6 = v4 + 2;
  v7 = v4[2];
  if ( v7 && v7[2] == __PAIR64__(HighPart, v3) && v4 != (void **)-16LL )
  {
    v8 = 1;
  }
  else
  {
    v6 = v4 + 3;
    v9 = v4[3];
    if ( !v9 )
    {
      return;
    }
    if ( v9[2] != __PAIR64__(HighPart, v3) )
    {
      return;
    }
    v8 = 2;
    if ( v4 == (void **)-24LL )
    {
      return;
    }
  }
  if ( v5 )
  {
    v8 = *v5;
  }
  DISPLAY_MUX_PAIRING::DestroyActivePairing((DISPLAY_MUX_PAIRING *)v4, v8);
  v10 = *v6;
  *v6 = 0LL;
  if ( v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  }
}
