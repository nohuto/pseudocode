/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStoredMessage@@_K1@Z
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXXZ
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<StoredMessage>>(HSTRING *this, StoredMessage *a2)
{
  HSTRING *v3; // rbx

  if ( this != (HSTRING *)a2 )
  {
    v3 = this;
    do
    {
      StoredMessage::~StoredMessage(v3);
      v3 += 5;
    }
    while ( v3 != (HSTRING *)a2 );
  }
}
