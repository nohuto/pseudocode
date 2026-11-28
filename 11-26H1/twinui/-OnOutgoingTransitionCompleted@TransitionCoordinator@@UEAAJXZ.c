/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x180369080
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___ @ 0x18036898C (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefaultHashPolic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionCompleted(TransitionCoordinator *this)
{
  bool v2; // zf
  int v3; // ecx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    if ( *((_BYTE *)this + 65) )
    {
      v2 = *((_QWORD *)this + 12) == 0LL;
      v3 = 1;
      v8 = 0;
      if ( !v2 )
      {
        v4 = 0;
        do
        {
          if ( v4 >= *((_DWORD *)this + 21) )
            break;
          v5 = *((_QWORD *)this + 12);
          v6 = 16LL * v4;
          if ( *(_DWORD *)(v6 + v5) == 1 )
            v3 = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___(
                   (__int64)&v8,
                   v6 + v5 + 4,
                   (__int64 *)(v6 + v5 + 8));
          ++v4;
        }
        while ( v3 );
      }
    }
  }
  return 0LL;
}
