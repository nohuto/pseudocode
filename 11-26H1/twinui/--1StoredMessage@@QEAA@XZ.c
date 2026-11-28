/*
 * XREFs of ??1StoredMessage@@QEAA@XZ @ 0x1803522E0
 * Callers:
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180351DF4 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803525C0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$25 @ 0x1803C9EB2 (_SttExperienceManager--AddMessage_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

void __fastcall StoredMessage::~StoredMessage(HSTRING *this)
{
  WindowsDeleteString(this[3]);
  this[3] = 0LL;
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
