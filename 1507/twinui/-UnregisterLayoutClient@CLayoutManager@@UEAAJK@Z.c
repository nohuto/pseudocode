/*
 * XREFs of ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1803755F0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800C360C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::UnregisterLayoutClient(RTL_SRWLOCK *this, unsigned int a2)
{
  int v4; // ebp
  int v5; // ebx
  char *v6; // r15
  int v7; // eax

  v4 = -2147467259;
  AcquireSRWLockShared(this + 5);
  v5 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= this[7].Ptr )
      break;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this[6].Ptr + (_QWORD)v6) + 112LL))(
           *((_QWORD *)this[6].Ptr + (_QWORD)v6),
           a2);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this[6].Ptr + (_QWORD)v6) + 96LL))(*((_QWORD *)this[6].Ptr
                                                                                              + (_QWORD)v6));
    ++v6;
    v5 = v7;
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(this + 5);
  if ( v4 >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Invalidate, 7);
    CLayoutManager::_UpdateWorkArea((__int64)&this[-8], v5);
  }
  return (unsigned int)v4;
}
