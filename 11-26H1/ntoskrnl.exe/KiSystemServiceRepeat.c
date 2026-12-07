/*
 * XREFs of KiSystemServiceRepeat
 * Callers:
 *     <none>
 * Callees:
 *     KiConvertToGuiThread
 *     KiSystemServiceExit
 */

void __fastcall KiSystemServiceRepeat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 *v8; // r10
  __int64 *v9; // r11
  bool v10; // zf
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]
  __int64 v12; // [rsp+8h] [rbp+8h]
  __int64 v13; // [rsp+10h] [rbp+10h]

  while ( 1 )
  {
    v8 = &KeServiceDescriptorTable;
    v9 = &KeServiceDescriptorTableShadow;
    if ( (*(_DWORD *)(v5 + 120) & 0x80) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 120) & 0x200000) != 0 )
      {
        v9 = &KeServiceDescriptorTableFilter;
      }
      v8 = v9;
    }
    if ( v4 < *(_DWORD *)((char *)v8 + v7 + 16) )
    {
      break;
    }
    if ( (_DWORD)v7 == 32 )
    {
      *(_QWORD *)(v6 - 96) = a4;
      v10 = (unsigned int)KiConvertToGuiThread() == 0;
      v4 = (unsigned int)retaddr;
      a1 = v12;
      a2 = v13;
      *(_QWORD *)(v5 + 144) = v6 - 128;
      a4 = *(_QWORD *)(v6 - 96);
      if ( v10 )
      {
        continue;
      }
    }
    KiSystemServiceExit(a1, a2);
    return;
  }
  if ( (_DWORD)v7 != 32 )
  {
    JUMPOUT(0x140754790LL);
  }
  KiSystemServiceGdiTebAccess();
}
