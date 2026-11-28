/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180351DF4
 * Callers:
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180352190 (--$_Uninitialized_move@PEAVStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredM.c)
 *     ??1_Reallocation_guard@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x180352488 (--1_Reallocation_guard@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x180354330 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 *     ?_Change_array@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStoredMessage@@_K1@Z @ 0x1803549E0 (-_Change_array@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStored.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXXZ @ 0x180354B60 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803522E0 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<StoredMessage>>(StoredMessage *this, StoredMessage *a2)
{
  StoredMessage *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      StoredMessage::~StoredMessage(v3);
      v3 = (StoredMessage *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
