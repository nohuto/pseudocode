/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x14010C590
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140154C74 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rax

  v3 = 257;
  if ( !a3 )
    v3 = a2;
  if ( v3 > 0x104 )
    return 0;
  _mm_lfence();
  v4 = 9LL * (int)v3;
  v5 = &unk_14021DBD0;
  if ( a1 )
    v5 = &unk_1402245D0;
  v6 = v5[v4];
  if ( v6 )
    return *(_BYTE *)(*(_QWORD *)(v6 + 40) + 14LL);
  else
    return 0;
}
