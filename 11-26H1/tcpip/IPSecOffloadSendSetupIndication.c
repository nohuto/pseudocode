/*
 * XREFs of IPSecOffloadSendSetupIndication @ 0x1402807B4
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 */

__int64 __fastcall IPSecOffloadSendSetupIndication(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  char v11; // r14
  unsigned int v15; // esi
  char v16; // bp
  _DWORD *SecurityContext; // rax
  _DWORD *v18; // rbx
  __int64 v19; // rdi
  int v21; // [rsp+20h] [rbp-88h]
  char v22; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+10h]

  v23 = a2;
  v11 = 0;
  v22 = 0;
  v15 = 0;
  v16 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  v18 = SecurityContext;
  if ( *(_DWORD *)(a1 + 160) )
  {
    *SecurityContext |= 0x1000u;
    v16 = 1;
  }
  v19 = a9;
  if ( dword_140232924 )
  {
    if ( a3 )
    {
      if ( !dword_14023292C )
        goto LABEL_4;
    }
    else if ( !dword_140232928 )
    {
      goto LABEL_4;
    }
    if ( !(_BYTE)word_140232C25 )
    {
      if ( a4 )
      {
        if ( (*(_BYTE *)SecurityContext & 0xC) != 0xC )
        {
          IPSecSendOffload(a1, v23, a4, a3, v21, a8, a5, a6, a7, a10, a11, a9, v16, &v22);
          v11 = v22;
          if ( v22 )
            *v18 |= 0x200u;
        }
      }
    }
  }
LABEL_4:
  if ( v16 && !v11 && (!v19 || (*(_DWORD *)(v19 + 200) & 0x800) == 0) )
    return (unsigned int)-1073741823;
  return v15;
}
